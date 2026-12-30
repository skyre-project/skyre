// name: ReleaseOwnedChild  // src: GUESS (confidence: low) (nulls self+0x38 after virtual slot-4 call on child; bool arg looks like a delete/free flag)
// sub_1405ad320: if (this->+0x38) { call its vslot[4](child, child != this); this->+0x38 = 0; } return result

namespace {
// Struct_1405ad320_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405ad320_self {
    unsigned char _pad_0[0x38];
    void* callable;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405ad320_self) == 0x40, "Struct_1405ad320_self layout");
}
extern "C" long long sub_1405ad320(Struct_1405ad320_self* self /* src: GUESS (medium) */) {
    char* child = (char*)self->callable;  // src: GUESS (medium)
    long long callResult = 0;  // src: GUESS (medium)
    if (child) {
        // flag is true unless the child is the owner itself
        bool notSelf = (child != (char*)self);  // src: GUESS (medium)
        callResult = (*(long long (**)(void*, bool))(*(char**)child + 0x20))(child, notSelf);
        // clear the slot so the child is not released twice
        self->callable = 0;
    }
    return callResult;  // src: GUESS (low)
}
