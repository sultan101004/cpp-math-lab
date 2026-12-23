# C++ Math Lab

Learn C++ by building a calculator one formula at a time. The first ten formulas cover geometry, coordinate geometry, algebra, sequences and trigonometry. A separate LeetCode folder gives you a place to practice algorithms.

## Run your first calculation

In CLion, open the folder containing `CMakeLists.txt`. Let CMake finish loading, select **math_lab** in the run menu and press **Run**.

On Linux with CMake 3.20+ and a C++20 compiler, you can also run the tests and calculator from the project folder.

```bash
./run.sh
```

Choose **4**, then enter **3** and **4** on separate lines. The program prints **5** because the hypotenuse is √(3² + 4²). Choose **0** to quit.

| Menu | Calculation | Sample inputs | Result |
| --- | --- | --- | --- |
| 1 | Circle area | 2 | 12.56637… |
| 2 | Circumference | 3 | 18.84956… |
| 3 | Triangle area | 3, 5 | 7.5 |
| 4 | Hypotenuse | 3, 4 | 5 |
| 5 | Sphere volume | 3 | 113.09733… |
| 6 | Distance | −1, 1, 2, 5 | 5 |
| 7 | Slope | 1, 2, 3, −2 | −2 |
| 8 | Solve ax + b = 0 | 2, −5 | 2.5 |
| 9 | Sum of an arithmetic sequence | 1, 2, 4 | 16 |
| 10 | Sine in degrees | 30 | 0.5 |

Use consistent units for lengths. Areas use square units and volumes use cubic units. The calculator uses `double`, so results are approximate. In the menu, ^ means a power. In C++, use `r * r` for a square because the C++ operator `^` performs bitwise XOR.

## First exercise — add rectangle area

1. In [formulas.hpp](src/formulas.hpp), find `triangle_area`. Write a function called `rectangle_area` that multiplies two lengths. Reuse `length` to reject negative inputs.
2. In [formulas.cpp](tests/formulas.cpp), add `check("rectangle", math::rectangle_area(3, 5), 15);` inside `main`. Add a test for zero width.
3. In [main.cpp](src/main.cpp), add menu item 11, change the maximum allowed choice and its error message, then add a `case 11` that prompts for width and height.
4. Run `./run.sh`. Try 3 and 5, then −3 and 5. Explain why the second input pair is invalid.
5. Save your work with Git.

```bash
git add src/main.cpp src/formulas.hpp tests/formulas.cpp
git commit -m "Add rectangle area and tests"
git push
```

## Practice path

| Topic | Calculator challenge | Algorithm practice |
| --- | --- | --- |
| Functions and conditions | Add rectangle area and a Celsius converter | [Palindrome Number](https://leetcode.com/problems/palindrome-number/) |
| Loops and integers | Calculate a factorial and detect overflow | [Fizz Buzz](https://leetcode.com/problems/fizz-buzz/) |
| Vectors and sorting | Compute mean, median and range | [Contains Duplicate](https://leetcode.com/problems/contains-duplicate/) |
| Hash maps | Find the most frequent value | [Two Sum](https://leetcode.com/problems/two-sum/) |
| Stacks | Check parentheses in equations | [Valid Parentheses](https://leetcode.com/problems/valid-parentheses/) |
| Binary search | Approximate a square root without sqrt | [Sqrt(x)](https://leetcode.com/problems/sqrtx/) |

## Run LeetCode examples locally

Select **two_sum** in CLion or run `./build/two_sum` after building. Try solving the problem with two loops before reading [the example](leetcode/0001_two_sum.cpp). The example checks a hash map for the missing value as it visits each element. It uses O(n) extra space and O(n) average time. Trace the input [3, 3] with target 6 to see why the lookup happens before insertion.

For each new problem, add a file under `leetcode/` with a solution and a local `main` for tests. Copy the two_sum target and test lines in [CMakeLists.txt](CMakeLists.txt), changing the name and file path. Submit only the solution class on LeetCode. Keep a short note about time complexity, space complexity and an edge case.
