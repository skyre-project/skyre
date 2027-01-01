// name: ReleaseAndDestroy  // src: GUESS (confidence: low) (calls the release routine with flag true, tears down member at +0x10, then tail-calls a final teardo)
// sub_14010d970: release this (flag=1), tear down member at +0x10, tail-call final teardown.

namespace {
// Struct_14010d970_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14010d970_self {
    unsigned char _pad_0[0x10];
    unsigned char count[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14010d970_self) == 0x18, "Struct_14010d970_self layout");
}
extern "C" void ClearRecordPool(void** v, bool release);  // 14010db70
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_14010d970(Struct_14010d970_self* self) noexcept {
  try {
    ClearRecordPool((void**)self, true);
    BSTArrayBase_dtor_e0ca0((char*)&self->count);
  } catch (...) {
    throw;
  }
  BSTArrayHeapAllocator_dtor(self);
}
