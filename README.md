# 📦 Data Structures — Quick Reference

A concise overview of the most common data structures, their mechanisms, and time complexities.

---

## 🔢 Array

> Fixed-size, indexed sequence of elements stored in contiguous memory.

```
Index:  [0]   [1]   [2]   [3]   [4]
Value:   42    17    8     99    3
```

| Operation       | Time Complexity |
|-----------------|-----------------|
| Read by index   | O(1) ✅          |
| Search          | O(n)            |
| Insert / Delete | O(n) ⚠️         |

**Best for:** Fast lookups when you know the index. Static or rarely-resized collections.

---

## 🔗 Linked List

> Nodes connected by pointers. Each node holds a value and a reference to the next node.

```
[7 | →] → [14 | →] → [21 | →] → null
```

| Operation         | Time Complexity |
|-------------------|-----------------|
| Insert at head    | O(1) ✅          |
| Insert / Delete   | O(1) (with ref) |
| Access by index   | O(n) ⚠️         |
| Search            | O(n)            |

**Best for:** Frequent insertions/deletions. When size is unpredictable.

---

## 📚 Stack

> Last-In, First-Out (LIFO). Push and pop from the top only.

```
← top:  "C"
        "B"
bottom: "A"
```

| Operation | Time Complexity |
|-----------|-----------------|
| Push      | O(1) ✅          |
| Pop       | O(1) ✅          |
| Peek      | O(1) ✅          |
| Search    | O(n)            |

**Best for:** Undo/redo, function call stack, backtracking algorithms, expression parsing.

---

## 🚶 Queue

> First-In, First-Out (FIFO). Enqueue at the back, dequeue from the front.

```
front → [ Task 1 ][ Task 2 ][ Task 3 ] ← back
```

| Operation | Time Complexity |
|-----------|-----------------|
| Enqueue   | O(1) ✅          |
| Dequeue   | O(1) ✅          |
| Peek      | O(1) ✅          |
| Search    | O(n)            |

**Best for:** Task scheduling, print queues, BFS graph traversal, message buffers.

---

## #️⃣ Hash Table

> Maps keys to values via a hash function for near-instant lookups.

```
"email" → hash(key) → bucket[1] → value
```

| Operation | Avg Case | Worst Case |
|-----------|----------|------------|
| Lookup    | O(1) ✅   | O(n) ⚠️    |
| Insert    | O(1) ✅   | O(n) ⚠️    |
| Delete    | O(1) ✅   | O(n) ⚠️    |

> ⚠️ Worst case occurs on hash collisions.

**Best for:** Caches, dictionaries, frequency counters, deduplication.

---

## 🌳 Binary Search Tree (BST)

> Hierarchical structure where `left child < parent < right child`.

```
          50
         /  \
        25   75
       /  \
      12   37
```

| Operation | Avg Case  | Worst Case (unbalanced) |
|-----------|-----------|--------------------------|
| Search    | O(log n) ✅ | O(n) ⚠️                 |
| Insert    | O(log n) ✅ | O(n) ⚠️                 |
| Delete    | O(log n) ✅ | O(n) ⚠️                 |

> ⚠️ Degrades to O(n) on a skewed tree. Use AVL or Red-Black trees for guaranteed balance.

**Best for:** Sorted data, range queries, ordered traversal.

---

## ⚡ Complexity Cheat Sheet

| Structure      | Access  | Search | Insert | Delete |
|----------------|---------|--------|--------|--------|
| Array          | O(1)    | O(n)   | O(n)   | O(n)   |
| Linked List    | O(n)    | O(n)   | O(1)   | O(1)   |
| Stack          | O(n)    | O(n)   | O(1)   | O(1)   |
| Queue          | O(n)    | O(n)   | O(1)   | O(1)   |
| Hash Table     | —       | O(1)*  | O(1)*  | O(1)*  |
| BST (balanced) | O(log n)| O(log n)| O(log n)| O(log n)|

\* Average case

---

## 📌 How to Choose

| Situation                              | Use              |
|----------------------------------------|------------------|
| Need fast index-based access           | Array            |
| Frequent insertions at arbitrary points| Linked List      |
| Need LIFO order (undo, recursion)      | Stack            |
| Need FIFO order (tasks, BFS)           | Queue            |
| Fast key-value lookup                  | Hash Table       |
| Sorted data with fast search           | BST              |

---

