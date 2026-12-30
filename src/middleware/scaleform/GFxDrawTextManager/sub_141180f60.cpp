// name: GFxDrawTextManager::CheckFontStatesChange  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.759; declared void GFxDrawTextManager::CheckFontStatesChange(void))
// sub_141180f60 -- fetch four reference-counted handles from the provider interface embedded at
// this+0x10 (vtbl slot 3 `get(provider, id)`, ids 3, 0x14, 0x15, 0x13), pass them to
// sub_140dfaed0(ctx = (*(this+0x18))[+0x20], h13, h15, h14, h3), then release each non-null handle
// (sub_140cf3250).
#include "types/GFxDrawTextManager.h"
#include "types/Struct_14117f8a0.h"
#include <stddef.h>
#include <stdint.h>

namespace {
// Struct_141180f60_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141180f60_self {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141180f60_self) == 0x18, "Struct_141180f60_self layout");
}
extern "C" void GFxFontManagerStates_CheckStateChange(void* ctx /* src: GUESS (medium) */, void* h13 /* src: GUESS (medium) */, void* h15 /* src: GUESS (medium) */, void* h14 /* src: GUESS (medium) */, void* h3 /* src: GUESS (medium) */);  // 140dfaed0
extern "C" void RefCountImpl_Release(void* h /* src: GUESS (medium) */);  // 140cf3250

namespace {
struct Provider {
    virtual void pad0();
    virtual void pad1();
    virtual void pad2();
    virtual void* get(unsigned id);  // vtbl slot 3
};
}

extern "C" void sub_141180f60(GFxDrawTextManager* self) {
    Provider* p = (Provider*)((Struct_141180f60_self*)self)->unk10;  // src: GUESS (medium)
    void* h3 = p->get(3);  // src: GUESS (medium)
    void* h14 = p->get(0x14);  // src: GUESS (medium)
    void* h15 = p->get(0x15);  // src: GUESS (medium)
    void* h13 = p->get(0x13);  // src: GUESS (medium)
    GFxFontManagerStates_CheckStateChange(((Struct_14117f8a0*)self->pImpl)->fontManagerStates, h13, h15, h14, h3);
    if (h13) RefCountImpl_Release(h13);
    if (h15) RefCountImpl_Release(h15);
    if (h14) RefCountImpl_Release(h14);
    if (h3) RefCountImpl_Release(h3);
}
