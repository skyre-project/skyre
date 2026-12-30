// name: GFxFontPackParams_GlyphPacker::~GlyphPacker  // src: GUESS (confidence: low) (sets the vtable 141a3ebc8, frees textures, tables and lists of the glyph packer)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a3ebc8.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140e2c3a0_entries: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e2c3a0_entries {
    unsigned char _pad_0[0x10];
    long long nextInChain;  // 10  src: GUESS (low)
};
}

namespace {
// Struct_140e2c3a0_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e2c3a0_v2 {
    unsigned char _pad_0[0x8];
    unsigned long long hashMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e2c3a0_v2) == 0x10, "Struct_140e2c3a0_v2 layout");
}

extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void GArrayPagedBase_ClearAndRelease_25250(void* p);  // 140e25250
extern "C" void GArrayPagedBase_ClearAndRelease_251c0(void* p);  // 140e251c0
extern "C" void GRasterizer_dtor(void* p);  // 140e2c480
extern "C" void GRectPacker_dtor(void* p);  // 140e2c540
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" char DAT_141a3ebc8[];
extern "C" GMemoryHeap* DAT_143275ae0;

// Destructor: reset vptr, sentinel+release entry table at +0x218, destroy members, free owned ptrs, tail-free self.
extern "C" void sub_140e2c3a0(GVClass_141a3ebc8* self) {
    *(char**)self = GFxFontGlyphPacker_vftable;
    Struct_140e2c3a0_v2* unk218 = (Struct_140e2c3a0_v2*)self->unk218;
    if (unk218) {
        ptrdiff_t offset = 0;
        size_t remaining = (size_t)unk218->hashMask + 1;
        do {
            void* entries = self->unk218;
            if (((Struct_140e2c3a0_entries*)((char*)entries + offset))->nextInChain != -2)
                *(long long*)((char*)entries + offset + 0x10) = -2;
            offset += 0x30;
            --remaining;
        } while (remaining);
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self->unk218);
        self->unk218 = 0;
    }
    GArrayPagedBase_ClearAndRelease_25250(&self->unk1D0);
    GArrayPagedBase_ClearAndRelease_251c0(&self->unk1B0);
    GRasterizer_dtor((void**)self + 0x21);
    GRectPacker_dtor(&self->rectPacker);
    void* unk40 = self->unk40;
    if (unk40)
        RefCountImpl_Release(unk40);
    void* unk38 = self->unk38;
    if (unk38)
        RefCountImpl_Release(unk38);
    void* unk30 = self->unk30;
    if (unk30)
        RefCountImpl_Release(unk30);
    return GRefCountImplCore_dtor_f3100((void**)self);
}
