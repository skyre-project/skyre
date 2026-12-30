// name: MoveOrCloneOwnedPointer  // src: GUESS (confidence: low) (copies or transfers the +0x38 pointer; self-referential case calls vtable+8 clone and vtable+0x20 de)
// sub_140132500: move-or-release the owned pointer at +0x38 from a3 into a2

namespace {
// Struct_140132500_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140132500_a2 {
    unsigned char _pad_0[0x38];
    void* target;                        // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140132500_a2) == 0x40, "Struct_140132500_a2 layout");
}

namespace {
// Struct_140132500_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140132500_a3 {
    unsigned char _pad_0[0x38];
    void* target;                        // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140132500_a3) == 0x40, "Struct_140132500_a3 layout");
}
extern "C" void sub_140132500(void* allocator /* src: GUESS (medium) */, Struct_140132500_a2* out /* src: GUESS (medium) */, Struct_140132500_a3* other /* src: GUESS (low) */) {
  (void)allocator;
  try {
    out->target = 0;
    void* v = other->target;
    if (v) {
      if (v == other) {
        out->target = (*(void* (**)(void*))(*(char**)v + 8))(v);
        void* w = other->target;
        if (w) {
          (*(void (**)(void*, bool))(*(char**)w + 0x20))(w, w != other);
          other->target = 0;
        }
      } else {
        out->target = v;
        other->target = 0;
      }
    }
  } catch (...) {
    throw;
  }
}
