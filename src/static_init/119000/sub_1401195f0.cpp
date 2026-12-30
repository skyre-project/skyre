// name: ResetOwnedSubobject  // src: GUESS (confidence: low) (nulls member at +0x38 after a virtual call on it with a bool flag; name is a guess)
// sub_1401195f0: if (self->+0x38) { ((vt)->slot[4])(obj, obj != self); self->+0x38 = 0; }

namespace {
// Struct_1401195f0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401195f0_self {
    unsigned char _pad_0[0x38];
    char* target;                        // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401195f0_self) == 0x40, "Struct_1401195f0_self layout");
}
extern "C" void sub_1401195f0(Struct_1401195f0_self* self) {
    char* v = self->target;
    if (v) {
        (*(void (**)(char*, bool))(*(char**)v + 0x20))(v, v != (char*)self);
        self->target = 0;
    }
}
