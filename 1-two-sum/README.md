<h2>Java Exception Handling (Try-Catch-Finally)</h2>

<p><strong>Hare Krishna Hare Ram 🙏</strong></p>

<hr>

<h3>1. Try-Catch-Finally</h3>

<p><strong>Example 1: Exception Handling</strong></p>

<pre>
public class Main {
    public static void main(String[] args) {

        System.out.println("Hare Krishna Hare Ram");

        try {
            int a = 5;
            int b = 0;

            System.out.println(a / b);

        } catch (NullPointerException e) {
            e.printStackTrace();

        } finally {
            System.out.println("Hello bro, finally hoon main!");
        }

        System.out.println("Yo Yo");
    }
}
</pre>

<p><strong>Output:</strong></p>

<pre>
Hare Krishna Hare Ram
Exception in thread "main" java.lang.ArithmeticException: / by zero
    at Main.main(Main.java:17)
Hello bro, finally hoon main!
</pre>

<p><strong>Note:</strong></p>
<ul>
    <li>Try block contains code that might throw an exception.</li>
    <li>Catch block handles the exception if its type matches.</li>
    <li>Finally block executes whether an exception occurs or not (except abnormal JVM termination).</li>
    <li>If no matching catch block is found, the exception remains unhandled and the program terminates after executing finally.</li>
</ul>

<hr>

<h3>2. Multiple Catch Blocks</h3>

<p>We can use multiple catch blocks to handle different types of exceptions.</p>

<p><strong>Example 2:</strong></p>

<pre>
public class Main {
    public static void main(String[] args) {

        System.out.println("Hare Krishna Hare Ram");

        try {
            int a = 5;
            int b = 0;

            System.out.println(a / b);

        } catch (NullPointerException e) {
            e.printStackTrace();

        } catch (ArithmeticException e) {
            System.out.println("Arithmetic wala catch hoon main!");

        } finally {
            System.out.println("Hello bro, finally hoon main!");
        }

        System.out.println("Yo Yo");
    }
}
</pre>

<p><strong>Output:</strong></p>

<pre>
Hare Krishna Hare Ram
Arithmetic wala catch hoon main!
Hello bro, finally hoon main!
Yo Yo
</pre>

<hr>

<h2>
    <a href="https://leetcode.com/problems/two-sum">Two Sum</a>
</h2>

<img src="https://img.shields.io/badge/Difficulty-Easy-brightgreen" alt="Difficulty: Easy" />

<hr>

<p>
    You are given an array of integers <code>nums</code> and an integer
    <code>target</code>. Return the <em>indices of the two numbers</em>
    such that they add up to <code>target</code>.
</p>

<ul>
    <li>Each input has exactly one solution.</li>
    <li>You may not use the same element twice.</li>
    <li>You can return the answer in any order.</li>
</ul>

<h3>Example 1:</h3>

<pre>
Input:
nums = [2, 7, 11, 15]
target = 9

Output:
[0, 1]

Explanation:
nums[0] + nums[1] == 9
</pre>

<h3>Example 2:</h3>

<pre>
Input:
nums = [3, 2, 4]
target = 6

Output:
[1, 2]
</pre>

<h3>Example 3:</h3>

<pre>
Input:
nums = [3, 3]
target = 6

Output:
[0, 1]
</pre>

<h3>Constraints:</h3>

<ul>
    <li><code>2 &lt;= nums.length &lt;= 10<sup>4</sup></code></li>
    <li><code>-10<sup>9</sup> &lt;= nums[i] &lt;= 10<sup>9</sup></code></li>
    <li><code>-10<sup>9</sup> &lt;= target &lt;= 10<sup>9</sup></code></li>
    <li><strong>Only one valid answer exists.</strong></li>
</ul>

<p>
    <strong>Follow-up:</strong>
    Can you come up with an algorithm that is less than
    <code>O(n<sup>2</sup>)</code> time complexity?
</p>

<hr>

<h3>Java Solution</h3>

<pre>
import java.util.*;

class Solution {
    public int[] twoSum(int[] nums, int target) {

        HashMap&lt;Integer, Integer&gt; map = new HashMap&lt;&gt;();

        for (int i = 0; i &lt; nums.length; i++) {

            int complement = target - nums[i];

            if (map.containsKey(complement)) {
                return new int[]{map.get(complement), i};
            }

            map.put(nums[i], i);
        }

        return new int[]{};
    }
}
</pre>

<p><strong>Time Complexity:</strong> O(n)</p>
<p><strong>Space Complexity:</strong> O(n)</p>
