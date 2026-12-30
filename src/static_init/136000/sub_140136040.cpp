// name: StaticInitCleanup  // src: GUESS (confidence: low) (conditionally releases holder at a1, zeroes a1+0x10, then tail-calls a teardown on a1; looks like a )
// sub_140136040: if *(a1) { release(a1); *(int*)(a1+0x10)=0; } ca0(a1+0x10); tail-call f30(a1)
#include <windows.h>

namespace {
// Struct_140136040_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140136040_a1 {
    void* entries;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int count;                          // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140136040_a1) == 0x18, "Struct_140136040_a1 layout");
}

extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" __int64 sub_140136040(Struct_140136040_a1* arrayStorage /* src: GUESS (medium) */) {
  try {
    if (arrayStorage->entries) {
      BSTArrayHeapAllocator_Deallocate((void**)arrayStorage);
      arrayStorage->count = 0;
      BSTArrayBase_dtor_e0ca0((void*)&arrayStorage->count);
    } else {
      BSTArrayBase_dtor_e0ca0((void*)&arrayStorage->count);
    }
    return ((__int64(*)(void*))BSTArrayHeapAllocator_dtor)((void*)arrayStorage);
  } catch (...) {
    throw;
  }
}
