/*Problem Statement:
You have coins of different values (like ₹1, ₹2, ₹5, etc.). You need to find the smallest number of coins required to make up a given amount of money.
If it’s not possible to make the exact amount with the given coins, the program will tell you that.
 * PR Details:
 * Description of Changes:
 *   This PR implements a dynamic programming solution for the classic "coin change" problem.
 *   It calculates the minimum number of coins required to make a given amount using coins of specified denominations.
 *   If it's not possible to make the amount with the given coins, it notifies the user.
 *
 * Related Issues/Discussions:
 *   (Add links to related issues or discussions here, if any)
 *
 * Author: Rakesh Jena
 */

#include <iostream>
#include <vector>
#include <climits>
using namespace std;

int main()
{
    // Prompt user for the number of coin types
    int n, amount;
    cout << "Enter number of coin types: ";
    cin >> n;

    // Read the coin denominations
    vector<int> coins(n);
    cout << "Enter coin denominations (space-separated): ";
    for (int i = 0; i < n; i++)
        cin >> coins[i];

    // Prompt user for the target amount
    cout << "Enter the amount: ";
    cin >> amount;

    // Initialize a DP array where dp[i] = minimum coins needed to make amount 'i'
    // Initialize all values to INT_MAX (infinity), except dp[0] = 0 (base case: 0 coins needed to make amount 0)
    vector<int> dp(amount + 1, INT_MAX);
    dp[0] = 0;

    // Fill the DP array
    for (int i = 1; i <= amount; i++)
    {
        // Try every coin denomination
        for (int coin : coins)
        {
            // If the coin can be used to make the amount 'i' and the subproblem (i - coin) is solvable
            if (i - coin >= 0 && dp[i - coin] != INT_MAX)
            {
                // Update dp[i] to the minimum of its current value or (1 + coins needed for amount (i - coin))
                dp[i] = min(dp[i], dp[i - coin] + 1);
            }
        }
    }

    // Output the result
    if (dp[amount] == INT_MAX)
    {
        cout << "Not possible to make the amount with the given coins.\n";
    }
    else
    {
        cout << "Minimum coins needed: " << dp[amount] << endl;
    }

    return 0;
}
