// name: BSPlatform_ReleaseOwnedObject  // src: GUESS (confidence: low) (calls child's virtual slot +0x20 with a bool flag, then nulls the +0x38 pointer)
// Clears this->+0x38 after calling its virtual slot +0x20 (arg: obj != this) when non-null.

namespace {
// Struct_140606d70_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140606d70_self {
    unsigned char _pad_0[0x38];
    void* callbackImpl;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140606d70_self) == 0x40, "Struct_140606d70_self layout");
}
extern "C" long long sub_140606d70(Struct_140606d70_self* self, long long unused) {
    long long result;  // src: GUESS (medium) return value of the slot-0x20 call
    char* child = (char*)self->callbackImpl;  // src: GUESS (medium) object stored at +0x38
    if (child) {
        result = (*(long long (**)(void*, bool))(*(char**)child + 0x20))(child, child != (char*)self);
        self->callbackImpl = 0;
    }
    return result;
}
