// name: ReleaseStaticEntry  // src: GUESS (confidence: low) (conditionally releases a holder at a1, zeroes a1+0x10, runs cleanup on a1+0x10, then tail-calls a1 c)
// sub_14012c220: if *(a1) { ce0ed0(a1); *(a1+0x10)=0; } ce0ca0(a1+0x10); tail-jump ce0f30(a1)

namespace {
// Struct_14012c220_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14012c220_a1 {
    void* entries;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int count;                          // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14012c220_a1) == 0x18, "Struct_14012c220_a1 layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_14012c220(Struct_14012c220_a1* arrayStorage /* src: GUESS (medium) */) {
  try {
    if (arrayStorage->entries) {
      BSTArrayHeapAllocator_Deallocate((void**)arrayStorage);
      arrayStorage->count = 0;
      BSTArrayBase_dtor_e0ca0((char*)&arrayStorage->count);
    } else {
      BSTArrayBase_dtor_e0ca0((char*)&arrayStorage->count);
    }
  } catch (...) {
    throw;
  }
  BSTArrayHeapAllocator_dtor(arrayStorage);
}
