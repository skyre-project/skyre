// name: ReleaseOwnedSubobject  // src: GUESS (confidence: low) (nulls slot +0x38 after calling child vtable +0x20 with a flag; no class or callers to pin it)
// sub_140383c10: if this->[0x38] is non-null, call its vtable slot +0x20 with (obj, obj != this), then null the slot.

namespace {
// Struct_140383c10_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140383c10_self {
    unsigned char _pad_0[0x38];
    void* child;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140383c10_self) == 0x40, "Struct_140383c10_self layout");
}
extern "C" long long sub_140383c10(Struct_140383c10_self* self, long long unusedArg /* src: GUESS (low) */) {
    char* child = (char*)self->child;  // src: GUESS (medium)
    long long ret;  // src: GUESS (medium)
    if (child) {
        ret = (*(long long (**)(void*, bool))(*(char**)child + 0x20))(child, child != (char*)self);
        self->child = 0;
    }
    return ret;  // src: GUESS (low)
}
