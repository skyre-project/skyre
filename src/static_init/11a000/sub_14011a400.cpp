// name: CleanupStaticHolder  // src: GUESS (confidence: low) (conditionally releases holder at a1, zeroes a1+0x10, then tail-calls a cleanup routine; looks like s)
// Thunk: conditional reset of holder at a1+0x10, then tail-call sub_140ce0f30(a1).

namespace {
// Struct_14011a400_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14011a400_a1 {
    unsigned char _pad_0[0x10];
    int unk10;                          // 10
};
static_assert(sizeof(Struct_14011a400_a1) == 0x14, "Struct_14011a400_a1 layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_14011a400(Struct_14011a400_a1* a1) {
  try {
    if (*(void**)a1) {
      BSTArrayHeapAllocator_Deallocate((void**)a1);
      a1->unk10 = 0;
      BSTArrayBase_dtor_e0ca0((char*)&a1->unk10);
    } else {
      BSTArrayBase_dtor_e0ca0((char*)&a1->unk10);
    }
    BSTArrayHeapAllocator_dtor(a1);
  } catch (...) {
    throw;
  }
}
