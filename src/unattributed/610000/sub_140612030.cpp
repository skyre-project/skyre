// name: ClearChildSubobject  // src: GUESS (confidence: low) (Calls vslot 4 on the child at +0x38 with a self-check bool, then nulls the pointer; the owning class)
// Clears child at +0x38 after calling its vslot 4 with (child != this).

namespace {
// Struct_140612030_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140612030_self {
    unsigned char _pad_0[0x38];
    void* callable;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140612030_self) == 0x40, "Struct_140612030_self layout");
}
extern "C" void sub_140612030(Struct_140612030_self* self) {
    char* child = (char*)self->callable;  // src: GUESS (medium)
    if (child) {
        bool notSelf = (child != (char*)self);  // src: GUESS (medium)
        (*(void (**)(void*, bool))(*(char**)child + 0x20))(child, notSelf);
        self->callable = 0;
    }
}
