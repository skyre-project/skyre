// name: Class::Shutdown  // src: GUESS (confidence: low) (releases the member at +0x80 and zeroes +0x90, then tail-calls a base cleanup on self; looks like a )
// sub_140137100: if *(a1+0x80) set, call ed0(a1+0x80) and zero dword at a1+0x90; then ca0(a1+0x90), f30(a1+0x80), tail-call 1415e7980(a1).

namespace {
// Struct_140137100_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140137100_a1 {
    unsigned char _pad_0[0x80];
    long long entries;                    // 80  src: GUESS (medium)
    unsigned char _pad_88[0x8];
    int count;                          // 90  src: GUESS (medium)
    unsigned char _pad_94[0x4];
};
static_assert(sizeof(Struct_140137100_a1) == 0x98, "Struct_140137100_a1 layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void UI_element_dtor(long long* self);  // 1415e7980

extern "C" long long sub_140137100(Struct_140137100_a1* self /* src: GUESS (medium) */) {
  try {
    if (self->entries) {
      BSTArrayHeapAllocator_Deallocate((void**)&self->entries);
      self->count = 0;
    }
    BSTArrayBase_dtor_e0ca0((void*)&self->count);
    BSTArrayHeapAllocator_dtor((void*)&self->entries);
    return ((long long (*)(long long*))UI_element_dtor)((long long*)self);
  } catch (...) {
    throw;
  }
}
