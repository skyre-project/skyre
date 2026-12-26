// name: SetReferencedObject_At0x28_Tag0x32  // src: GUESS (confidence: medium) (under allocation tag 0x32 adds a reference to the new object, drops the old one and stores it at +0x28)
// Swaps the RefObj* at self+0x28 to p (addref new, release old) under TLS tag 0x32.
#include <windows.h>
#include <stddef.h>

namespace {
// Struct_141091520_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141091520_self {
    unsigned char _pad_0[0x28];
    void* unk28;  // 28
};
static_assert(sizeof(Struct_141091520_self) == 0x30, "Struct_141091520_self layout");
}

struct RefObj;

extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj) throw(...);  // 140aa2770

namespace {
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;  // module TLS +0x768

struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned v) : old(core1_tlsAllocTag) { core1_tlsAllocTag = v; }
    __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};
}

extern "C" void sub_141091520(Struct_141091520_self* self, RefObj* p) throw(...) {
    TagScope t(0x32);
    if (p)
        hkReferencedObject_AddReference((char*)p);
    RefObj* old = (RefObj*)self->unk28;
    if (old)
        hkReferencedObject_RemoveReference(old);
    self->unk28 = p;
}
