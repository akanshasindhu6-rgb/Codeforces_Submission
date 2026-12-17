# Number of Distinct Averages

| Field | Value |
|-------|-------|
| **Platform** | LeetCode |
| **Difficulty** | Easy |
| **Language** | cpp |
| **Solved On** | December 17, 2026 |
| **Tags** | Array, Hash Table, Two Pointers, Sorting |
| **Link** | [View Problem](https://leetcode.com/problems/number-of-distinct-averages/) |
| **Runtime** | 0 ms |
| **Memory** | 9.3 MB |

## Problem Description

<p>You are given a <strong>0-indexed</strong> integer array <code>nums</code> of <strong>even</strong> length.</p>

<p>As long as <code>nums</code> is <strong>not</strong> empty, you must repetitively:</p>

<ul>
	<li>Find the minimum number in <code>nums</code> and remove it.</li>
	<li>Find the maximum number in <code>nums</code> and remove it.</li>
	<li>Calculate the average of the two removed numbers.</li>
</ul>

<p>The <strong>average</strong> of two numbers <code>a</code> and <code>b</code> is <code>(a + b) / 2</code>.</p>

<ul>
	<li>For example, the average of <code>2</code> and <code>3</code> is <code>(2 + 3) / 2 = 2.5</code>.</li>
</ul>

<p>Return<em> the number of <strong>distinct</strong> averages calculated using the above process</em>.</p>

<p><strong>Note</strong> that when there is a tie for a minimum or maximum number, any can be removed.</p>

<p>&nbsp;</p>
<p><span class="float-right -my-0.5 ml-2 inline-flex select-none items-center" data-example-lang-controls=""><span role="group" class="inline-flex h-6 items-center rounded-sd-md bg-sd-muted p-0.5" data-example-lang-toggle=""><button type="button" aria-pressed="true" class="h-5 max-w-[10rem] truncate whitespace-nowrap rounded-sd-sm border px-2 text-xs font-normal leading-none border-sd-border bg-sd-background text-sd-foreground">Original</button><button type="button" aria-pressed="false" class="h-5 max-w-[10rem] truncate whitespace-nowrap rounded-sd-sm border px-2 text-xs font-normal leading-none border-transparent text-sd-muted-foreground hover:text-sd-foreground">C++</button></span></span><strong class="example">Example 1:</strong></p>

<pre><strong>Input:</strong> nums = [4,1,4,0,3,5]
<strong>Output:</strong> 2
<strong>Explanation:</strong>
1. Remove 0 and 5, and the average is (0 + 5) / 2 = 2.5. Now, nums = [4,1,4,3].
2. Remove 1 and 4. The average is (1 + 4) / 2 = 2.5, and nums = [4,3].
3. Remove 3 and 4, and the average is (3 + 4) / 2 = 3.5.
Since there are 2 distinct numbers among 2.5, 2.5, and 3.5, we return 2.
</pre>

<p><strong class="example">Example 2:</strong></p>

<pre><strong>Input:</strong> nums = [1,100]
<strong>Output:</strong> 1
<strong>Explanation:</strong>
There is only one average to be calculated after removing 1 and 100, so we return 1.
</pre>

<p>&nbsp;</p>
<p><strong>Constraints:</strong></p>

<ul>
	<li><code>2 &lt;= nums.length &lt;= 100</code></li>
	<li><code>nums.length</code> is even.</li>
	<li><code>0 &lt;= nums[i] &lt;= 100</code></li>
</ul>


##  Top Community Optimal Approach

<details>
<summary>Click to expand</summary>

**Title**: C++ and C# very easy solution.Beats 100%.
**Author**: [@aloneguy](https://leetcode.com/aloneguy/)
**Upvotes**: 7 👍
**Link**: [View Original Post](https://leetcode.com/problems/number-of-distinct-averages/solutions/3424286/)

---

![photo_2023-04-16_22-23-21.jpg](https://assets.leetcode.com/users/images/4fc63dd9-8f53-40d9-a5b7-89fe35421730_1681665990.0599346.jpeg)
![photo_2023-04-16_22-23-27.jpg](https://assets.leetcode.com/users/images/0117c6ce-5264-42a9-a9ca-f51a2390f3ff_1681665996.2460003.jpeg)

```C++ []
class Solution {
public:
    int distinctAverages(vector<int>& nums) {
         sort(nums.begin(),nums.end());
        set<double> my;
        for(int i=0;i<nums.size()/2;i++)
        my.insert((double)(nums[i]+nums[nums.size()-i-1])/2);
        return my.size(); 
    }
};
```
```C# []
public class Solution {
    public int DistinctAverages(int[] nums) {
        Array.Sort(nums);
        HashSet<double> my=new();
        for(int i=0;i<nums.Length/2;i++)
            my.Add((double)(nums[i]+nums[nums.Length-i-1])/2);
        return my.Count;
    }
}
```




</details>
