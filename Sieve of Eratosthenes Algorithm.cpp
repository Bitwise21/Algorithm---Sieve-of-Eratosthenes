#include <bits/stdc++.h>
using namespace std;

int main() {
    // Array to mark whether numbers in 'num' are prime (1 = prime, 0 = not prime)
    int prim[10];

    // Numbers from 1 to 10 (the interval we are checking)
    int num[] = {1,2,3,4,5,6,7,8,9,10};

    // Counter to track how many prime powers are ≤ max number
    int counter = 0;

    // Calculate the size of 'num' dynamically
    int size = sizeof(num) / sizeof(num[0]);

    // Upper limit for the sieve
    int n = 10;

    // Sieve of Eratosthenes: initialize all numbers as prime
    vector<bool> sieve(n + 1, true);
    sieve[0] = sieve[1] = false; // 0 and 1 are not prime

    // Sieve algorithm to mark non-prime numbers
    for (int i = 2; i <= n; i++) {
        if (sieve[i]) {  // If 'i' is still marked as prime
            for (int j = 2*i; j <= n; j += i) {
                sieve[j] = false;  // Mark multiples of i as not prime
            }
        }
    }

    // Fill the 'prim' array: 1 if prime, 0 if not prime
    for (int i = 0; i < size; i++) {
        if (sieve[num[i]]) {
            prim[i] = 1;
        } else {
            prim[i] = 0;
        }
    }

    // Print which numbers are prime
    cout << "Filtered array of prime numbers:" << endl;
    for (int i = 0; i < size; i++) {
        cout << prim[i] << " ";
    }
    cout << endl << endl;

    // Loop through all numbers to calculate prime powers
    for(int i = 0; i < size; i++){
        if(prim[i] == 1){  // Only consider primes
            int numero = 2;       // Start with square of the prime
            int prime = num[i];   // The actual prime number

            // Generate powers of the prime until it exceeds the max number in 'num'
            while (true){
                long long last = pow(prime, numero); // Compute prime^numero
                if(last > num[size - 1]) break;     // Stop if power exceeds interval
                counter++;                           // Count this prime power
                numero++;                             // Move to next power (cube, fourth, etc.)
            }
        }
    }

    // Output total count of prime powers ≤ max number
    cout << "Prime powers less than or equal to n: " << counter << endl;

    return 0;
}
