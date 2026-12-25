// name: DestructMembersAndBase  // src: GUESS (confidence: low) (destroys members at +0x28 and +0x10, then tail-calls base destructor on this)
// sub_140584050: calls sub_140585690(this+0x28), sub_140585880(this+0x10), then tail-calls sub_14010d6a0(this)

namespace {
// Struct_140584050_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140584050_self {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x18];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140584050_self) == 0x30, "Struct_140584050_self layout");
}

// Opaque_140584050_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140584050_self;
extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
extern "C" void BSTArray_dtor_85690(void* p);  // 140585690
extern "C" void DestroyElementsAndFreeArray(void* p);  // 140585880

extern "C" void sub_140584050(Opaque_140584050_self* self) {
    BSTArray_dtor_85690(((Struct_140584050_self*)self)->unk28);
    DestroyElementsAndFreeArray(((Struct_140584050_self*)self)->unk10);
    FreeBlockAndNull(self);
}
