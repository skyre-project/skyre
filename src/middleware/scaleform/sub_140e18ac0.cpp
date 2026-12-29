// name: GFxFontResource::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 0 of GFxFontResource's vtable 141a3e110 in the GFx 3.3.94 library)
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e18ac0_self_unk48: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140e18ac0_self::unk48; class not known)
struct Struct_140e18ac0_self_unk48 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_140e18ac0_self_unk48) == 0x10, "Struct_140e18ac0_self_unk48 layout");
}

namespace {
// Struct_140e18ac0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e18ac0_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x10];
    void* unk18;                        // 18
    void* unk20;                        // 20
    unsigned char _pad_28[0x8];
    void* unk30;                        // 30
    void* unk38;                        // 38
    char unk40;                         // 40
    unsigned char _pad_41[0x7];
    Struct_140e18ac0_self_unk48* unk48;  // 48
};
static_assert(sizeof(Struct_140e18ac0_self) == 0x50, "Struct_140e18ac0_self layout");
}
extern "C" char DAT_141a3e110[];
extern "C" char DAT_141a2b938[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void RefCountImpl_Release(void*);  // 140cf3250
extern "C" void GRefCountNTSImpl_Release(void*);  // 140cf3270
extern "C" void crt_global_delete();  // 141177a80

// Object teardown: resets vtables, releases child list/members, optionally frees (flags a2).
extern "C" void* sub_140e18ac0(Struct_140e18ac0_self* a1, char a2) {
    Struct_140e18ac0_self* self = a1;
    self->unk00 = GFxFontResource_vftable;
    if (self->unk40 == 0) {
        void* o = self->unk48;
        if (o)
            (*(void (**)(void*, void*))(*(char**)o + 8))(o, self);
    } else {
        unsigned i = 0;
        if (self->unk48->unk08) {
            unsigned long long idx = 0;
            do {
                void* elem = ((void**)*(void**)self->unk48)[idx];
                (*(void (**)(void*, void*))(*(char**)elem + 8))(elem, self);
                idx = ++i;
            } while ((unsigned long long)i < self->unk48->unk08);
        }
    }
    void* p = self->unk30;
    if (p)
        (*(void (**)(void*, void*))(*(char**)p + 0x10))(p, self->unk38);
    void* q = self->unk20;
    if (q)
        GRefCountNTSImpl_Release(q);
    void* r = self->unk18;
    if (r)
        RefCountImpl_Release(r);
    self->unk00 = GFxResource_vftable;
    if (a2 & 1) {
        if (!(a2 & 4)) {
            GMemoryHeap* g = GMemory_pGlobalHeap;
            g->vtbl->Free(g, self);
            return a1;
        }
        ((void (*)(void*, int))crt_global_delete)(self, 0x58);
    }
    return a1;
}
