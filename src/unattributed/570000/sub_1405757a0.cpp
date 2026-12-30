// name: ResetSubObject  // src: GUESS (confidence: low) (Calls vtable slot 4 on the member at +0x38, then nulls it; no class context to pin the owner)
// sub_1405757a0: if (this->+0x38) { vcall[4](p, p != this); this->+0x38 = 0; }

namespace {
// Struct_1405757a0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405757a0_self {
    unsigned char _pad_0[0x38];
    void* callable;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405757a0_self) == 0x40, "Struct_1405757a0_self layout");
}
extern "C" void sub_1405757a0(Struct_1405757a0_self* self) {
    char* sub_obj = (char*)self->callable;  // src: GUESS (medium)
    if (sub_obj) {
        // vtable slot 4 releases the sub-object; flag says whether it is owned by self
        (*(void (**)(void*, bool))(*(char**)sub_obj + 0x20))(sub_obj, sub_obj != (char*)self);
        self->callable = 0;
    }
}
