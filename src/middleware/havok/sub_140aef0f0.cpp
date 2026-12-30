// name: hkbModifierUtils::handleEvent  // src: GUESS (confidence: medium) (activates or deactivates the modifier as asked, then hands an enabled one the event through slot 6)
// sub_140aef0f0 -- if obj flag(+0x48): prep + virtual call (+0x30) with a copied 0x18-byte record; else fallback
#include "mem_tag_ref_rwlock_havok_alloc.h"

namespace {
// Struct_140aef0f0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140aef0f0_unk00 {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x8];  // 30  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140aef0f0_unk00) == 0x38, "Struct_140aef0f0_unk00 layout");
}

namespace {
// Struct_140aef0f0_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140aef0f0_obj {
    Struct_140aef0f0_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x40];
    char isEnabled;  // 48  src: GUESS (medium)
    unsigned char _pad_49[0x7];
};
static_assert(sizeof(Struct_140aef0f0_obj) == 0x50, "Struct_140aef0f0_obj layout");
}
extern "C" void hkbModifierUtils_activateIfNeeded(void*, void**, void*);  // 140aef3c0
extern "C" void hkbModifierUtils_deactivateIfNeeded(void* a, void* obj, void* d);  // 140aef420
struct Rec {
    unsigned a;
    long long b;
    long long c;
};
struct Opaque_140aef0f0_d;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void sub_140aef0f0(void* a, Struct_140aef0f0_obj* obj, Rec* r, Opaque_140aef0f0_d* d) {
    if (obj->isEnabled != 0) {
        hkbModifierUtils_activateIfNeeded(a, (void**)obj, d);
        Rec l;
        l.a = r->a;
        l.b = r->b;
        l.c = r->c;
        (*(void (**)(void*, void*, Rec*))(obj->vtbl)->unk30)(obj, a, &l);
        return;
    }
    hkbModifierUtils_deactivateIfNeeded(a, obj, d);
}
