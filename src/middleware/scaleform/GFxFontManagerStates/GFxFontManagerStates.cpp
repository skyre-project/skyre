// GFxFontManagerStates: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GFxFontManagerStates.h
#include "types/GFxFontManagerStates.h"
#include "types/GVClass_141a2ac20.h"
namespace {
// Struct_140dfaed0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dfaed0_self {
    unsigned char _pad_0[0x18];
    long long unk18;                    // 18
    long long unk20;                    // 20
    long long unk28;                    // 28
    long long unk30;                    // 30
};
static_assert(sizeof(Struct_140dfaed0_self) == 0x38, "Struct_140dfaed0_self layout");
}
extern "C" long RefCountImpl_AddRef(void*);
extern "C" void RefCountImpl_Release(void*);

// sub_140dfaed0  name: GFxFontManagerStates::CheckStateChange  // src: FO4_PDB (order: Scaleform::GFx::FontManagerStates::CheckStateChange; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 240, here 248)
// Each slot: take a ref on the new pointer, drop the ref on the old one, then store.
// sub_140dfaed0 -- set four ref-counted pointer members (+0x18/0x20/0x28/0x30); returns a change mask
unsigned char GFxFontManagerStates::CheckStateChange(long long newPtr18 /* src: GUESS (medium) */, long long newPtr20 /* src: GUESS (medium) */, long long newPtr28 /* src: GUESS (medium) */, long long newPtr30 /* src: GUESS (medium) */) {
    SKD_FN(140dfaed0);
    GVClass_141a2ac20* self = (GVClass_141a2ac20*)this;
    unsigned char changed = 0;  // src: GUESS (medium)
    long long cur = (long long)self->fontLib;  // src: GUESS (medium)
    if (cur != newPtr18) {
        if (newPtr18 != 0) {
            RefCountImpl_AddRef((void*)newPtr18);
            cur = (long long)self->fontLib;
        }
        if (cur != 0) RefCountImpl_Release((void*)cur);
        *(long long*)&self->fontLib = newPtr18;
    }
    cur = (long long)self->fontMap;
    if (cur != newPtr20) {
        changed = 1;
        if (newPtr20 != 0) {
            RefCountImpl_AddRef((void*)newPtr20);
            cur = (long long)self->fontMap;
        }
        if (cur != 0) RefCountImpl_Release((void*)cur);
        *(long long*)&self->fontMap = newPtr20;
    }
    cur = (long long)self->translator;
    if (cur != newPtr28) {
        changed = changed | 2;
        if (newPtr28 != 0) {
            RefCountImpl_AddRef((void*)newPtr28);
            cur = (long long)self->translator;
        }
        if (cur != 0) RefCountImpl_Release((void*)cur);
        *(long long*)&self->translator = newPtr28;
    }
    cur = (long long)self->fontTable;
    if (cur != newPtr30) {
        if (newPtr30 != 0) {
            RefCountImpl_AddRef((void*)newPtr30);
            cur = (long long)self->fontTable;
        }
        if (cur != 0) RefCountImpl_Release((void*)cur);
        *(long long*)&self->fontTable = newPtr30;
        changed = 3;
    }
    return changed;  // src: GUESS (low)
}
