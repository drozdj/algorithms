# log

## motivating data structures and algo
[link](https://labuladong.online/en/algo/essential-technique/algorithm-summary/)

--- 

### data structure: traversal and access
- variation of **arrays** (sequential storage)
- variation of **linked lists** (linked storage) 
- insert, delete, search, update (CRUD)

- hash tables, trees, graphs, etc are all just higher level abstractions
of these arrays & linked lists


### algo: enumeration (no omissions & no redundancy)
- elimintating unecessary work


### other
- what is a slow & fast pointer?
  - typically referred to as the tortoise hare technique
  - use two iterators which traverse a structure, classically $slow=k$, $fast=2k$ distance
  travelled.
  - find midpoints, why when we can just do $sizeof(arr)/2$
    - that is a solid question for **traversing arrays**, the context however is for **linked lists**.
  - use it to find cycles, why?
    
  - why do we use `public` within `class` for cpp?
    - because by default values are set to `private` to protect types from weird invariants and behaviour.
      - take for instance `double balance;` within a `class Account`, where we would prefer to keep
      the internal representation hidden from users ie to avoid a negative state object like -balance
      from ever reaching the variable, but have `public:` functions ie `deposit` which chech for validitity
      and **only then** change `double balance;`

  - how does `struct` differ from `class`?
    - only real difference is default access, 
    default `struct`: public
    default `class`: private 
    - so why in that case does leetcode not just stick to struct, since they define everything within
    `public:` anyway? 
      - its just matter of habit since the original LeetCode started with a `Solution` class from Java. 
      and to keep things consistent CPP just mirrored that convension
      - fun fact: competitive programmers still use `struct Solution` to save themselves the hassle of
      that additional `public:` line

### stack
- lets say for instance i have `s=([])`, and my goal is to find where the bracket was closed appropriately,
relative to its type. 

  - so if its of bracket type `],},)` that must mean the that what has been added to our stack has to contain
  the relative associated.


  okay so lets say that i had `str = "[{}]"`
  
  here the natural thing to do would be initialize `stack<char> st;`
  
  we do this for every index in str: `for (int i=0; i<str.length(); i++)`

  then we take the first index of str and add it to st: `st.push(str[i])`
    now our stack has updated and is no longer empty: `st = "["`
  
  we must check whether the next index is an open bracket|closed: `open.find(str[i])`
    if its closed, it must be of the same type as `st.pop()`, otherwise return false
    if its open, then we add it to our stack: `st.push(str[i])`
  

    if finishes with `st.size()>1` well obviously not all have been closed and thus return false
      ie case `str= "[{"`
      or case `str= "[]{"`


- how do i abstract this to different types?
  - it does look as though they need to be of the the most recent to close 
  ie `st = [(`, `st.top()` needs to be `)` to close that successfully.

  - but how do i find the associations, that they are of the same type?
    - so for instance `}` should not close `(`, but indeed they are both brackets.
    - 