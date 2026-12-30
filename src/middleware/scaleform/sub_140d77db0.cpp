// name: GASStringBuiltinManager::ReleaseBuiltins  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.881; declared void GASStringBuiltinManager::ReleaseBuiltins(void))
// Releases 157 refcounted object pointers in an array, zeroing each slot; destroys objects whose count hits zero.

namespace {
// Struct_140d77db0_o: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d77db0_o {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d77db0_o) == 0x18, "Struct_140d77db0_o layout");
}
struct Obj;
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0

extern "C" void sub_140d77db0(void** nodeSlots /* src: GUESS (high) */) {
    int n = 0x9d;
    do {
        Struct_140d77db0_o* o = (Struct_140d77db0_o*)*nodeSlots;
        if (--o->refCount == 0)
            GASStringNode_ReleaseNode((Obj*)o);
        *nodeSlots++ = 0;
        --n;
    } while (n);
}
