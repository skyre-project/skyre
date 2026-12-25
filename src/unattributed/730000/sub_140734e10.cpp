// name: BSTArray::Destroy  // src: GUESS (confidence: medium) (loops over 0x20-byte elements running per-element teardown, frees the buffer, zeroes the count, then)
#include "types/_nested.h"
#include "task_msg_ref28_spin_guard.h"
#include "types/Struct_14072a2c0.h"
extern "C" void ReturnObjectArrayToPool(void*, char);  // 1406bd610
extern "C" void BSTArrayHeapAllocator_Deallocate(void*);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30
#define EHCALL(x) try { x; } catch (...) { throw; }
extern "C" void sub_140734e10(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
  unsigned* count = &arr->size;  // src: GUESS (medium)
  if (arr->data != nullptr) {
    if (*count != 0) {
      // elements are 0x20 bytes; per-element teardown runs on each one
      char* elem = ((char*)arr->data) + 8;  // src: GUESS (medium)
      unsigned long long remaining = *count;  // src: GUESS (medium)
      do {
        EHCALL(ReturnObjectArrayToPool(elem, true));
        EHCALL(BSTArrayBase_dtor_e0ca0((char*)&((Struct_14072a2c0*)elem)->unk10));
        EHCALL(BSTArrayHeapAllocator_dtor(elem));
        elem += 0x20;
        remaining--;
      } while (remaining != 0);
    }
    // free the element buffer, then reset the count
    EHCALL(BSTArrayHeapAllocator_Deallocate((char*)arr));
    *count = 0;
  }
  EHCALL(BSTArrayBase_dtor_e0ca0(count));
  BSTArrayHeapAllocator_dtor(arr);
}
