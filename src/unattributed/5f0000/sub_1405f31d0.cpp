// name: ReleaseMembers  // src: GUESS (confidence: low) (releases three sub-objects at +0x38, +0x28, +0x8 in turn; looks like destructor cleanup)
// sub_1405f31d0: calls sub_1405fbf40(a1+0x38), sub_14010d6a0(a1+0x28), then tail-calls sub_14010d6a0(a1+8)

namespace {
// Struct_1405f31d0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405f31d0_self {
    unsigned char _pad_0[0x8];
    void* firstBuffer;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x18];
    void* secondBuffer;  // 28  src: GUESS (low)
    unsigned char _pad_30[0x8];
    unsigned char records[0x8];  // 38  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1405f31d0_self) == 0x40, "Struct_1405f31d0_self layout");
}

// Opaque_1405f31d0_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405f31d0_self;
extern "C" void sub_1405fbf40(void* p);
extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0

extern "C" void sub_1405f31d0(Opaque_1405f31d0_self* self /* src: GUESS (medium) */) {
    // Release order matters: the record array at +0x38 goes first, then the two blocks.
    sub_1405fbf40(((Struct_1405f31d0_self*)self)->records);
    FreeBlockAndNull(&((Struct_1405f31d0_self*)self)->secondBuffer);
    FreeBlockAndNull(&((Struct_1405f31d0_self*)self)->firstBuffer);
}
