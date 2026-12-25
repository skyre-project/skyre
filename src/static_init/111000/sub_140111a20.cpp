// name: ReleaseHolderAndSubobject  // src: GUESS (confidence: low) (conditionally releases holder at +0x0, zeroes and clears +0x10 sub-object, then tail-calls sub_140ce)
// sub_140111a20: conditional release of holder at +0x0 and +0x10 sub-object, then tail-call sub_140ce0f30(self).

namespace {
// Struct_140111a20_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140111a20_self {
    void* unk00;                        // 00
    unsigned char _pad_8[0x8];
    int unk10;                          // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140111a20_self) == 0x18, "Struct_140111a20_self layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_140111a20(Struct_140111a20_self* self) {
  try {
    if (self->unk00) {
      BSTArrayHeapAllocator_Deallocate((void**)self);
      self->unk10 = 0;
      BSTArrayBase_dtor_e0ca0((char*)&self->unk10);
    } else {
      BSTArrayBase_dtor_e0ca0((char*)&self->unk10);
    }
    BSTArrayHeapAllocator_dtor(self);
  } catch (...) {
    throw;
  }
}
