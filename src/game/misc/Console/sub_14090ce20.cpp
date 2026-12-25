// name: Console::ReleaseMembers  // src: GUESS (confidence: low) (releases two sub-objects at self+0x10 and self via one helper, destructor-like cleanup)
// sub_14090ce20: calls sub_14010d6a0 on (a1+0x10), then tail-calls it on a1.

namespace {
// Struct_14090ce20_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14090ce20_self {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_14090ce20_self) == 0x18, "Struct_14090ce20_self layout");
}

// Opaque_14090ce20_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14090ce20_self;
extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0

extern "C" void sub_14090ce20(Opaque_14090ce20_self* self /* src: GUESS (low) */) {
    FreeBlockAndNull(&((Struct_14090ce20_self*)self)->unk10);
    FreeBlockAndNull(self);
}
