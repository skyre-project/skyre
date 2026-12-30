// name: CopyClonedMember_0x38  // src: GUESS (confidence: low) (zeroes dst+0x38, then stores vfunc0 clone of src+0x38 if non-null; exact owner unknown)
// sub_140131920: zero dst+0x38, then store vfunc0(src+0x38) into dst+0x38 if src+0x38 is non-null.

namespace {
// Struct_140131920_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140131920_a2 {
    unsigned char _pad_0[0x38];
    void* impl;                        // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140131920_a2) == 0x40, "Struct_140131920_a2 layout");
}

namespace {
// Struct_140131920_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140131920_a3 {
    unsigned char _pad_0[0x38];
    void* impl;                        // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140131920_a3) == 0x40, "Struct_140131920_a3 layout");
}
extern "C" void sub_140131920(void* allocator /* src: GUESS (medium) */, Struct_140131920_a2* out /* src: GUESS (medium) */, Struct_140131920_a3* other /* src: GUESS (low) */) {
  (void)allocator;
  try {
    out->impl = 0;
    void** v = (void**)other->impl;
    if (v)
      out->impl = (*(void* (**)(void*))(*(char**)v))(v);
  } catch (...) {
    throw;
  }
}
