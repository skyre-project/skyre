// name: BSScript_DestroyMemberThenFree  // src: GUESS (confidence: low) (destroys subobject at self+8, then tail-calls a generic cleanup on self)
// sub_1409c01c0: calls sub_140eb1100(a+8), then tail-calls sub_141496d90(a).

namespace {
// Struct_1409c01c0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409c01c0_self {
    unsigned char _pad_0[0x8];
    unsigned char name[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1409c01c0_self) == 0x10, "Struct_1409c01c0_self layout");
}

// Opaque_1409c01c0_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409c01c0_self;
extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" void BSScript_IForEachScriptObjectFunctor_dtor(void* a);  // 141496d90

extern "C" void sub_1409c01c0(Opaque_1409c01c0_self* self /* src: GUESS (low) */) {
    reinterpret_cast<void (*)(void*)>(&BSFixedString_Release)(((Struct_1409c01c0_self*)self)->name);
    BSScript_IForEachScriptObjectFunctor_dtor(self);
}
