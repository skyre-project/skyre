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
// field names: those of GFxFontResource at the same offsets
struct Struct_140e18ac0_self {
    void* __vftable;  // 00
    unsigned char _pad_8[0x10];
    void* pFont;                        // 18
    void* pTGData;                        // 20
    unsigned char _pad_28[0x8];
    void* keyInterface;                        // 30  src: GUESS (medium)
    void* hashKeyData;                        // 38  src: GUESS (medium)
    char HandlerArrayFlag;                         // 40
    unsigned char _pad_41[0x7];
    Struct_140e18ac0_self_unk48* pHandler;  // 48
};
static_assert(sizeof(Struct_140e18ac0_self) == 0x50, "Struct_140e18ac0_self layout");
}
extern "C" char DAT_141a3e110[];
extern "C" char DAT_141a2b938[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void RefCountImpl_Release(void*);  // 140cf3250
extern "C" void GRefCountNTSImpl_Release(void*);  // 140cf3270
extern "C" void crt_global_delete();  // 141177a80

// Object teardown: resets vtables, releases child list/members, optionally frees (flags flags).
extern "C" void* sub_140e18ac0(Struct_140e18ac0_self* fontResource /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    Struct_140e18ac0_self* self = fontResource;
    self->__vftable = GFxFontResource_vftable;
    if (self->HandlerArrayFlag == 0) {
        void* o = self->pHandler;
        if (o)
            (*(void (**)(void*, void*))(*(char**)o + 8))(o, self);
    } else {
        unsigned i = 0;
        if (self->pHandler->unk08) {
            unsigned long long idx = 0;
            do {
                void* elem = ((void**)*(void**)self->pHandler)[idx];
                (*(void (**)(void*, void*))(*(char**)elem + 8))(elem, self);
                idx = ++i;
            } while ((unsigned long long)i < self->pHandler->unk08);
        }
    }
    void* p = self->keyInterface;
    if (p)
        (*(void (**)(void*, void*))(*(char**)p + 0x10))(p, self->hashKeyData);
    void* q = self->pTGData;
    if (q)
        GRefCountNTSImpl_Release(q);
    void* r = self->pFont;
    if (r)
        RefCountImpl_Release(r);
    self->__vftable = GFxResource_vftable;
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemoryHeap* g = GMemory_pGlobalHeap;
            g->vtbl->Free(g, self);
            return fontResource;
        }
        ((void (*)(void*, int))crt_global_delete)(self, 0x58);
    }
    return fontResource;
}
