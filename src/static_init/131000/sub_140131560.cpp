// name: PlacementCloneSubObject  // src: GUESS (confidence: low) (writes a virtual slot-0 clone of src+0x38 into a cursor buffer, then advances cursor by 0x40)
// Reconstructed sub_140131560: buf = cursor->data; buf->+0x38 = 0; if src->+0x38 then buf->+0x38 = src->+0x38->vcall0(buf); cursor->data += 0x40

namespace {
// Struct_140131560_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140131560_a1 {
    unsigned char _pad_0[0x8];
    char* end;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140131560_a1) == 0x10, "Struct_140131560_a1 layout");
}

namespace {
// Struct_140131560_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140131560_a2 {
    unsigned char _pad_0[0x38];
    void* target;                        // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140131560_a2) == 0x40, "Struct_140131560_a2 layout");
}

namespace {
// Struct_140131560_rdi: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140131560_rdi {
    unsigned char _pad_0[0x38];
    void* target;                        // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140131560_rdi) == 0x40, "Struct_140131560_rdi layout");
}
extern "C" void sub_140131560(Struct_140131560_a1* object /* src: GUESS (low) */, Struct_140131560_a2* source /* src: GUESS (medium) */) {
  try {
    Struct_140131560_rdi* rdi = (Struct_140131560_rdi*)object->end;
    rdi->target = 0;
    void* obj = source->target;
    if (obj)
      rdi->target = (*(void* (**)(void*, void*))(*(char**)obj + 0))(obj, rdi);
    object->end += 0x40;
  } catch (...) {
    throw;
  }
}
