// name: BSTArray_PushBack  // src: GUESS (confidence: medium) (calls ReserveSlot on the array's size field, then stores a2 at the returned index)
// Appends a pointer to a BSTArray-style array (data at +0, count at +8); stores a2 at the index returned by sub_140ce0a20.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1401373d0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401373d0_a1 {
    void* entries;                        // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned int count;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1401373d0_a1) == 0x18, "Struct_1401373d0_a1 layout");
}
extern "C" char DAT_1417e16e8[];
struct IAllocatorFunctor;
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned sub_1401373d0(Struct_1401373d0_a1* object /* src: GUESS (low) */, void* element /* src: GUESS (medium) */) {
  try {
    void* allocFunctor[4];
    allocFunctor[0] = (void*)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocFunctor[1] = object;
    unsigned r = BSTArrayBase_AddUninitialized((unsigned*)&object->count, (IAllocatorFunctor*)allocFunctor, object->capacity, 8);
    if (r != 0xFFFFFFFF)
      ((void**)object->entries)[r] = element;
    return r;
  } catch (...) {
    throw;
  }
}
