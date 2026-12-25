// name: ReleaseMemberAndSelf  // src: GUESS (confidence: low) (calls the same helper on this+8 then tail-calls it on this; looks like a teardown wrapper)
// sub_140c3f470: calls sub_140eb1100(this+8), then tail-calls sub_140eb1100(this).

namespace {
// Struct_140c3f470_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c3f470_self {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c3f470_self) == 0x10, "Struct_140c3f470_self layout");
}

// Opaque_140c3f470_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c3f470_self;
extern "C" void BSFixedString_Release(void*);  // 140eb1100

typedef void (*Fn1)(void*);

extern "C" void sub_140c3f470(Opaque_140c3f470_self* self) {
    BSFixedString_Release(((Struct_140c3f470_self*)self)->unk08);
    return BSFixedString_Release(self);
}
