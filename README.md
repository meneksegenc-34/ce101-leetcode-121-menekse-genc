# LeetCode Algorithm Analysis and Optimization Using C and AI

**Menekşe Genç · Student ID 230502130**  
Altınbaş University · CE101 – Algorithms and Computer Programming I · Fall 2026  
Instructor: Dr. Öğr. Üyesi F. Kuzey Edeş Huyal

[Public GitHub repository](https://github.com/meneksegenc-34/ce101-leetcode-121-menekse-genc)

## The problem

An array contains one stock price per day. Find the largest profit from buying once and selling on a later day. A trader can skip the transaction and keep a profit of zero. This project explains the supplied C99 program, predicts and checks its outputs, and replaces its repeated searches with one pass. [LeetCode 121 – Best Time to Buy and Sell Stock](https://leetcode.com/problems/best-time-to-buy-and-sell-stock/)

## Build and run

The commands below were tested on Debian GNU/Linux 13 with GCC 14.2.0. Open a terminal in the directory containing the four C files. All four compiled without warnings and returned exit status 0.

```sh
gcc -std=c99 -Wall -Wextra original.c -o original
./original
gcc -std=c99 -Wall -Wextra extra_tests.c -o extra_tests
./extra_tests
gcc -std=c99 -Wall -Wextra optimized_time.c -o optimized_time
./optimized_time
gcc -std=c99 -Wall -Wextra optimized_space.c -o optimized_space
./optimized_space
```

## Algorithms

The starter tries each purchase with every later sale. It stores the largest nonnegative profit for each purchase in a variable-length array named `bestForBuy`, then scans that array for the overall best. Its inner loop does exactly n(n − 1)/2 profit calculations for n prices.

The optimized loop starts with the first price as the cheapest seen. For each later day, it calculates the gain from selling today at the cheapest earlier purchase price. It updates the best gain, then includes today's price when updating the minimum for the next sale. This preserves day order and uses n − 1 profit calculations for n ≥ 1. The best gain starts at zero. Both versions handle fewer than two prices immediately.

| Implementation | Time | Auxiliary space |
| --- | --- | --- |
| original.c | O(n²) | O(n) |
| optimized_time.c | O(n) | O(1) |
| optimized_space.c | O(n) | O(1) |

The same one-pass implementation improves both measures. The two optimized files are identical, as permitted by the assignment, and were built separately. The algorithm drops the per-purchase profit history, which is unnecessary for returning one overall profit.

## Verified tests

| Test | Prices in day order | Prediction | Starter result | Both optimized results |
| --- | --- | ---: | ---: | ---: |
| 1 | 7, 1, 5, 3, 6, 4 | 5 | 5 | 5 |
| 2 | 7, 6, 4, 3, 1 | 0 | 0 | 0 |
| 3 | 8, 8 | 0 | 0 | 0 |
| 4 | 12, 4, 10, 2, 3, 1 | 6 | 6 | 6 |

The first two starter results come from `original.c` and the next two from the same function in `extra_tests.c`. Test 3 has only one legal trade, which breaks even. Test 4 buys at 4 and sells at 10. Its lowest price is on the last day, so subtracting the global minimum from the global maximum would give an impossible trade.

A separate Python checker enumerated every earlier–later pair for each of the 21,844 arrays of lengths 1 through 7 over prices 0, 1, 2 and 3. The starter and both optimized functions agreed with the checker for every array.

## Files and evidence

| File | Contents |
| --- | --- |
| [original.c](original.c) | The 39-line starter from page 2, including the two original tests. |
| [extra_tests.c](extra_tests.c) | Unchanged starter function with a new main for Tests 3 and 4. |
| [optimized_time.c](optimized_time.c) | One-pass solution and four-test main. |
| [optimized_space.c](optimized_space.c) | The same program, built separately for the memory analysis. |
| [report.pdf](report.pdf) | Six-page technical report, trace table, screenshots, AI disclosure and a worked verification example. |
| [screenshots/test_original.png](screenshots/test_original.png) | GCC command and actual output for the two starter tests. |
| [screenshots/extra_tests.png](screenshots/extra_tests.png) | GCC command and output for the two new inputs. |
| [screenshots/optimized_time.png](screenshots/optimized_time.png) | Independent compilation and four results for the time version. |
| [screenshots/optimized_space.png](screenshots/optimized_space.png) | Independent compilation and four results for the space version. |
| [README.md](README.md) | Build instructions, results and file inventory. |

The images are captures of Xfce Terminal running Bash and GCC in the preparation environment. The first command in each displays an excerpt of that source file.

## AI assistance and student verification

OpenAI ChatGPT (Codex) prepared the programs, tests, evidence, explanations and report. It checked the baseline against the official handout, built and ran each file, compared the four predictions with actual output, and cross-checked the implementations on the exhaustive small inputs. Page 6 quotes three technical instructions from the original project request and gives the observed result of an additional run on `[6, 2, 5, 1]`. The original and both optimized functions returned 3. Menekşe’s personal tests, three prompts and reasoning have not yet been documented.

To complete the student exercise, run the commands above, trace both algorithms on `[6, 2, 5, 1]`, explain the two complexities in your own words and record what you accepted or changed after asking your three questions.

## Sources

- Altınbaş University, CE101 official student assignment, Fall 2026, pages 1–6.
- [LeetCode problem 121](https://leetcode.com/problems/best-time-to-buy-and-sell-stock/)
- [GCC manual on C99 variable-length arrays](https://gcc.gnu.org/onlinedocs/gcc/Variable-Length.html)
- [GitHub documentation on creating a repository](https://docs.github.com/en/repositories/creating-and-managing-repositories/creating-a-new-repository)
