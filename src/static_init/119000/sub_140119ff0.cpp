// name: CopyFrom_Field38  // src: GUESS (confidence: low) (copies src+0x38 subobject via vtable slot 0 into dst+0x38, clone-style)
// sub_140119ff0 -- copy-from-source: dst->+0x38 = vcall0(src->+0x38, dst) when src->+0x38 non-null

namespace {
// Struct_140119ff0_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140119ff0_dst {
    unsigned char _pad_0[0x38];
    void* target;                        // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140119ff0_dst) == 0x40, "Struct_140119ff0_dst layout");
}

namespace {
// Struct_140119ff0_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140119ff0_src {
    unsigned char _pad_0[0x38];
    void* target;                        // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140119ff0_src) == 0x40, "Struct_140119ff0_src layout");
}
extern "C" void sub_140119ff0(Struct_140119ff0_dst* dst, Struct_140119ff0_src* src) {
  void* o = src->target;
  if (o != 0) {
    void* r = ((void* (*)(void*, void*))((*(void***)o)[0]))(o, dst);
    dst->target = r;
  }
}
