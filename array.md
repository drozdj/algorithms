# about arrays


## static array. `int arr[10] = {}`
- contiguous block of memory stored on the stack/static

## dynamic array. `vector<int> = {}`
- abstraction atop of [static array](#static-array) programming languages build for convenience.
  - why? addition of common APIs like `push`, `insert`, `remove` for eaiser work with elements

  - we were told that static arrays embed their size in the type `std::array<int, n>` 
  which is why the size needs to be defined at compile time.
    - and it appears that `vector<int>` does not have this feature..? why?
      - well it does, but in a different sense, its object stays on the stack, however it stores pointers to 
      data which are within the heap block. 

- we are told that the copying happens rarely for vectors, but when it does occur it happens by a factor of (2x)
  - in that case, wouldn't it be terribly inconvenient to have a `vector<int>` of size 512 and seriously only 
  require an additional element yet automatically it allocates $2*512=1024$!

  - ~~hypothesis is that even though this growth **did** happen, if the vector vector has empty space in it thats unused the  
  heap somehow collapses it into what was actually used and the remainder null values are truncated
  or something along these lines.~~
  - the automated `2*vector<int>` heap memory allocation is for convenience sake,
  lets say for instance it extended by one element each time ie `sizeof(vector) = 10; -> 11; -> 12`,
  this would require that all elements by transfered over each time which wouldnt make sense $O(N)$ upon each
  append of an element!
  
  - feature. automated resizing
    - when elements reach $100%$ capacity of underlying static array -> double the vectors capacity.
    - when the elements drop to $25%$ capacity of underlting static array -> halve the vector capacity.

  
  - rather, within the `vector` struct object, it stores within it the 
  1. pointer to data
  2. size (whats used)
  1. capacity (potential) 
  and when size approaches capacity, it just expands.

## building dynamic array (with only static arrays!) 
- ie implementing common APIs for adding, deleting, querying, updated elements etc.
- *note: more complex data structs (queues, stacks, hash tables) are build atop of dynamic arrays!*

- what languages **allow/dont** for static arrays from the jump?
  - do
    - C++
    - Java
    - Golang
  
  - dont
    - Python
    - JavaScript

  - what distinction is it? why do some allow and others dont?
    - my guess would be that the *do's* all have in common that they need a integer size at compilation, 
    whilst the *donts* allow for you to leave this until testtime where the compiler fills it itself.
    - my brain is about to explode, in Python the list sits on the HEAP and is not stored contiguously, wtf!

- static array in C++, what does that actually look like in memory? and whats are interaction with it?
  - `int arr[10] = {};`
    - n * `sizeof(int)`; int, typically 4bytes. 
    so that would mean $4*10=40B$ allocated in memory.
    - what happens when we ask for `cout << arr[3]` of that array?
      - we get a pointer to the initial start of the array in memory each time, ie `&arr[0]`
      and then we add an offset to it to get to where we want! 
      so if we know that each of the array elements are of size $4B$, we naturally point to
      `sizeof(int)*index` for the 4th index.

