// name: ClonePolymorphicMember0x38  // src: GUESS (confidence: low) (copies src+0x38 via vtable slot 0 into self+0x38, a clone-style member copy; no class name evident)
// sub_14012a770: clone-style helper; self->+0x38 = src->+0x38 ? src->+0x38->vf0(self) : 0; returns self.

namespace {
// Struct_14012a770_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14012a770_self {
    unsigned char _pad_0[0x38];
    void* impl;                        // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_14012a770_self) == 0x40, "Struct_14012a770_self layout");
}

namespace {
// Struct_14012a770_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14012a770_src {
    unsigned char _pad_0[0x38];
    void* impl;                        // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_14012a770_src) == 0x40, "Struct_14012a770_src layout");
}
extern "C" void* sub_14012a770(Struct_14012a770_self* self, Struct_14012a770_src* src) {
    self->impl = 0;
    void* v = src->impl;
    if (v) {
        try {
            self->impl =
                (*(void* (**)(void*, void*))(*(char**)v))(v, self);
        } catch (...) {
            throw;
        }
    }
    return self;
}
