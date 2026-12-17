# Minimum Average of Smallest and Largest Elements

| Field | Value |
|-------|-------|
| **Platform** | LeetCode |
| **Difficulty** | Easy |
| **Language** | cpp |
| **Solved On** | December 17, 2026 |
| **Tags** | Array, Two Pointers, Sorting |
| **Link** | [View Problem](https://leetcode.com/problems/minimum-average-of-smallest-and-largest-elements/) |
| **Runtime** | 0 ms |
| **Memory** | 25.6 MB |

## Problem Description

<p>You have an array of floating point numbers <code>averages</code> which is initially empty. You are given an array <code>nums</code> of <code>n</code> integers where <code>n</code> is even.</p>

<p>You repeat the following procedure <code>n / 2</code> times:</p>

<ul>
	<li>Remove the <strong>smallest</strong> element, <code>minElement</code>, and the <strong>largest</strong> element <code>maxElement</code>,&nbsp;from <code>nums</code>.</li>
	<li>Add <code>(minElement + maxElement) / 2</code> to <code>averages</code>.</li>
</ul>

<p>Return the <strong>minimum</strong> element in <code>averages</code>.</p>

<p>&nbsp;</p>
<p><span class="float-right -my-0.5 ml-2 inline-flex select-none items-center" data-example-lang-controls=""><span role="group" class="inline-flex h-6 items-center rounded-sd-md bg-sd-muted p-0.5" data-example-lang-toggle=""><button type="button" aria-pressed="true" class="h-5 max-w-[10rem] truncate whitespace-nowrap rounded-sd-sm border px-2 text-xs font-normal leading-none border-sd-border bg-sd-background text-sd-foreground">Original</button><button type="button" aria-pressed="false" class="h-5 max-w-[10rem] truncate whitespace-nowrap rounded-sd-sm border px-2 text-xs font-normal leading-none border-transparent text-sd-muted-foreground hover:text-sd-foreground">C++</button></span></span><strong class="example">Example 1:</strong></p>

<div class="example-block">
<p><strong>Input:</strong> <span class="example-io">nums = [7,8,3,4,15,13,4,1]</span></p>

<p><strong>Output:</strong> <span class="example-io">5.5</span></p>

<p><strong>Explanation:</strong></p>

<table><tbody><tr><th>step</th><th>nums</th><th>averages</th></tr><tr><td>0</td><td>[7,8,3,4,15,13,4,1]</td><td>[]</td></tr><tr><td>1</td><td>[7,8,3,4,13,4]</td><td>[8]</td></tr><tr><td>2</td><td>[7,8,4,4]</td><td>[8,8]</td></tr><tr><td>3</td><td>[7,4]</td><td>[8,8,6]</td></tr><tr><td>4</td><td>[]</td><td>[8,8,6,5.5]</td></tr></tbody></table>
The smallest element of averages, 5.5, is returned.</div>

<p><strong class="example">Example 2:</strong></p>

<div class="example-block">
<p><strong>Input:</strong> <span class="example-io">nums = [1,9,8,3,10,5]</span></p>

<p><strong>Output:</strong> <span class="example-io">5.5</span></p>

<p><strong>Explanation:</strong></p>

<table><tbody><tr><th>step</th><th>nums</th><th>averages</th></tr><tr><td>0</td><td><span class="example-io">[1,9,8,3,10,5]</span></td><td>[]</td></tr><tr><td>1</td><td><span class="example-io">[9,8,3,5]</span></td><td>[5.5]</td></tr><tr><td>2</td><td><span class="example-io">[8,5]</span></td><td>[5.5,6]</td></tr><tr><td>3</td><td>[]</td><td>[5.5,6,6.5]</td></tr></tbody></table>
</div>

<p><strong class="example">Example 3:</strong></p>

<div class="example-block">
<p><strong>Input:</strong> <span class="example-io">nums = [1,2,3,7,8,9]</span></p>

<p><strong>Output:</strong> <span class="example-io">5.0</span></p>

<p><strong>Explanation:</strong></p>

<table><tbody><tr><th>step</th><th>nums</th><th>averages</th></tr><tr><td>0</td><td><span class="example-io">[1,2,3,7,8,9]</span></td><td>[]</td></tr><tr><td>1</td><td><span class="example-io">[2,3,7,8]</span></td><td>[5]</td></tr><tr><td>2</td><td><span class="example-io">[3,7]</span></td><td>[5,5]</td></tr><tr><td>3</td><td><span class="example-io">[]</span></td><td>[5,5,5]</td></tr></tbody></table>
</div>

<p>&nbsp;</p>
<p><strong>Constraints:</strong></p>

<ul>
	<li><code>2 &lt;= n == nums.length &lt;= 50</code></li>
	<li><code>n</code> is even.</li>
	<li><code>1 &lt;= nums[i] &lt;= 50</code></li>
</ul>


##  Top Community Optimal Approach

<details>
<summary>Click to expand</summary>

**Title**: Easy Video Solution 🔥 || How to 🤔 in Interview  || Sorting ✅ || 2 Pointers 🔥
**Author**: [@ayushnemmaniwar12](https://leetcode.com/ayushnemmaniwar12/)
**Upvotes**: 13 👍
**Link**: [View Original Post](https://leetcode.com/problems/minimum-average-of-smallest-and-largest-elements/solutions/5355234/)

---

***If you like the solution Please Upvote and subscribe to my youtube channel***

# Intuition
<!-- Describe your first thoughts on how to solve this problem. -->
Dry Run few examples and observe



# ***Easy Video Explanation***

https://youtu.be/EZTuSum-Mnw


# Code
```
class Solution {
public:
    double minimumAverage(vector<int>& v) {
        int n=v.size();
        sort(v.begin(),v.end());
        int i=0,j=n-1;
        double ans=1000;
        while(i<j) {
            double k = (v[i]+v[j])/(2*1.0);
            ans=min(ans,k);
            i++;
            j--;
        }
        return ans;
    }
};
```

</details>
