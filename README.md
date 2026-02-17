**Code Description**

The most effective way to find all prime numbers up to a given number **n** is using the **Sieve of Eratosthenes**, which efficiently marks primes in **O(n log log n)** time. This program builds on that approach to count **prime powers** less than or equal to `n` (in this case, the array `num[]` represents numbers 1–10).

**Definitions:**

* A **prime number** is a number greater than 1 that has no divisors other than 1 and itself.
* A **prime power** is a number that can be written as (p^k), where (p) is prime and (k ≥ 2).

**How the code works:**

1. Uses the **Sieve of Eratosthenes** to find all prime numbers up to `n`.
2. Marks the primes in an array (`prim[]`) corresponding to `num[]`.
3. Iterates over all primes and generates powers (p², p³, …) until the power exceeds the maximum number in the interval.
4. Counts all such prime powers.

**Algorithmic Complexity:**

* Finding primes with the **Sieve of Eratosthenes** takes **O(n log log n)** time.
* Generating prime powers depends on the number of primes and the size of powers, but is efficient for moderate `n`.

**Output:**

* Prints the filtered primes in the interval.
* Prints the **total number of prime powers** less than or equal to `n`.
