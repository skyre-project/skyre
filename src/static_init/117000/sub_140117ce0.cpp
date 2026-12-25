// name: ReleaseRecordBlockRange  // src: GUESS (confidence: medium) (loops over 16-byte records, frees each non-null first-word pointer via MMFree, nulls it)
// sub_140117ce0 -- release the heap blocks owned by a range of 16-byte records [first,last):
// for each record whose first word (block pointer) is non-null, free it through the engine
// MemoryManager and null the pointer.
#include "mem_alloc_free.h"

extern "C" void sub_140117ce0(void** first, void** last) {
  if (first == last) return;
  do {
    void* p = *first;
    if (p) {
      try {
        MMFree(p);
      } catch (...) {
        throw;
      }
      *first = 0;
    }
    first += 2;
  } while (first != last);
}
