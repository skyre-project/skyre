// name: ReleaseHolderAndSubobject  // src: GUESS (confidence: low) (conditionally releases holder at +0x0, zeroes and clears +0x10 sub-object, then tail-calls sub_140ce)
// sub_140111a20: conditional release of holder at +0x0 and +0x10 sub-object, then tail-call sub_140ce0f30(self).

namespace {
// Struct_140111a20_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140111a20_self {
    void* entries;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int count;                          // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140111a20_self) == 0x18, "Struct_140111a20_self layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_140111a20(Struct_140111a20_self* self) {
  try {
    if (self->entries) {
      BSTArrayHeapAllocator_Deallocate((void**)self);
      self->count = 0;
      BSTArrayBase_dtor_e0ca0((char*)&self->count);
    } else {
      BSTArrayBase_dtor_e0ca0((char*)&self->count);
    }
    BSTArrayHeapAllocator_dtor(self);
  } catch (...) {
    throw;
  }
}
