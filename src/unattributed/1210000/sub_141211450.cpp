// name: DestroyElementArray  // src: GUESS (confidence: low) (loops destroying 0x50-byte elements, frees storage, zeroes count, tail-calls base cleanup)
// sub_141211450 -- clears a {data, ?, count@+0x10} array whose 0x50-byte elements start 8 bytes in:
// destroys each element (sub_1411b6ab0), frees the storage via sub_140ce0ed0, zeroes the count, then
// runs the (empty) sub_140ce0ca0 on the count slot and tail-calls the base cleanup sub_140ce0f30(this).
#include "types/_nested.h"
extern "C" void BSPathingLocation_dtor_b6ab0(void* p);  // 1411b6ab0
extern "C" void BSTArrayBase_dtor_e0ca0(void* p);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* holder);  // 140ce0f30

#define EHCALL(x) try { x; } catch (...) { throw; }

extern "C" void sub_141211450(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
  unsigned* count = &array->size;  // src: GUESS (medium)
  char* elem = (char*)array->data;  // src: GUESS (medium)
  if (elem) {
    if (*count) {
      elem += 8;  // first element's payload starts 8 bytes in
      unsigned long long remaining = *count;  // src: GUESS (medium)
      do {
        EHCALL(BSPathingLocation_dtor_b6ab0(elem));
        elem += 0x50;
        --remaining;
      } while (remaining);
    }
    EHCALL(BSTArrayHeapAllocator_Deallocate(array));
    *count = 0;
  }
  EHCALL(BSTArrayBase_dtor_e0ca0(count));
  BSTArrayHeapAllocator_dtor(array);
}
