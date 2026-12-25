// name: CopyClonedMember38  // src: GUESS (confidence: low) (copies src+0x38 into dst+0x38 by calling its vfunc0, likely a clone; null-guarded)
// sub_140132590: copy-through of a virtual getter result: dst->+0x38 = src->+0x38 ? src->+0x38->vfunc0() : 0

namespace {
// Struct_140132590_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140132590_a2 {
    unsigned char _pad_0[0x38];
    void* unk38;                        // 38
};
static_assert(sizeof(Struct_140132590_a2) == 0x40, "Struct_140132590_a2 layout");
}

namespace {
// Struct_140132590_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140132590_a3 {
    unsigned char _pad_0[0x38];
    char* unk38;                        // 38
};
static_assert(sizeof(Struct_140132590_a3) == 0x40, "Struct_140132590_a3 layout");
}
extern "C" void sub_140132590(void* allocator /* src: GUESS (medium) */, Struct_140132590_a2* out /* src: GUESS (medium) */, Struct_140132590_a3* other /* src: GUESS (low) */) {
  try {
    out->unk38 = 0;
    char* obj = other->unk38;
    if (obj) {
      void* r = (*(void* (**)(void*))(*(char**)obj))(obj);
      out->unk38 = r;
    }
  } catch (...) {
    throw;
  }
}
