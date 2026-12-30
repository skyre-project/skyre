// name: ReleaseChild  // src: GUESS (confidence: low) (reads child at self+0x38, calls its vtable slot 4 with a flag, then nulls the field)

namespace {
// Struct_1405ff340_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405ff340_self {
    unsigned char _pad_0[0x38];
    void* callable;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405ff340_self) == 0x40, "Struct_1405ff340_self layout");
}
extern "C" long long sub_1405ff340(Struct_1405ff340_self* self) {
    long long ret;  // src: GUESS (low)
    char* child = (char*)self->callable;  // src: GUESS (medium)
    if (child) {
        // vtable slot 4; the bool is true when the child is not self
        ret = (*(long long (**)(char*, bool))(*(char**)child + 0x20))(child, child != (char*)self);
        self->callable = 0;
    }
    return ret;  // src: GUESS (low)
}
