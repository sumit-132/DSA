# Two Sum

**Difficulty:** 🟢 Easy  
**Pattern:** 🔁 Hash Map  
**Status:** 🟡 Needs Revision  

---

## 🧩 Problem Statement
Given an array of integers and a target, return indices of two numbers such that they add up to the target.

---

## 💡 Approach
- Use a hash map to store visited elements
- For each element, check if `(target - current)` exists

---

## 🪜 Algorithm
1. Create an empty hash map
2. Traverse the array
3. If complement exists, return indices
4. Else store current element

---

## ⏱️ Complexity

| Type | Value |
|----|----|
| Time | O(n) |
| Space | O(n) |

---

## ⚠️ Mistakes I Made
- Forgot to check before inserting into map

---

## 🧠 Revision Notes
- Similar to 3Sum, 4Sum
- Interview favorite
