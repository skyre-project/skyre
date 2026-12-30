// name: Static_ShutdownHolder  // src: GUESS (confidence: low) (conditionally releases a1's holder, zeroes a1+0x10, then tail-calls a teardown routine; looks like s)
// Conditionally tears down a1's holder, zeroes a1->+0x10, then tail-calls sub_140ce0f30(a1).

namespace {
// Struct_140137220_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140137220_a1 {
    unsigned char _pad_0[0x10];
    unsigned int unk10;                 // 10
};
static_assert(sizeof(Struct_140137220_a1) == 0x14, "Struct_140137220_a1 layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" long long sub_140137220(Struct_140137220_a1* arrayStorage /* src: GUESS (medium) */) {
  try {
    if (*(void**)arrayStorage) {
      BSTArrayHeapAllocator_Deallocate((void**)arrayStorage);
      arrayStorage->unk10 = 0;
      BSTArrayBase_dtor_e0ca0((char*)&arrayStorage->unk10);
    } else {
      BSTArrayBase_dtor_e0ca0((char*)&arrayStorage->unk10);
    }
    return ((long long(*)(void*))BSTArrayHeapAllocator_dtor)(arrayStorage);
  } catch (...) {
    throw;
  }
}
