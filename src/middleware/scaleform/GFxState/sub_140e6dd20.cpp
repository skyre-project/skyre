// name: GFxFontCacheManagerImpl::~GFxFontCacheManagerImpl  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.787, 6 matched callees agree; declared GFxFontCacheManagerImpl::~GFxFontCacheManagerImpl(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// Destructor-like teardown: member cleanups, list node release, vtable install.
#include "types/GFxFontCacheManagerImpl.h"
#include "types/GMemoryHeap.h"
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140e6dd20_fontEntries: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e6dd20_fontEntries {
    unsigned char _pad_0[0x10];
    unsigned long long nextIndex;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140e6dd20_batchEntries: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e6dd20_batchEntries {
    unsigned char _pad_0[0x10];
    unsigned long long nextIndex;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140e6dd20_v12: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e6dd20_v12 {
    unsigned char _pad_0[0xFE0];
    void* next;  // FE0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e6dd20_v12) == 0xFE8, "Struct_140e6dd20_v12 layout");
}

namespace {
// Struct_140e6dd20_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e6dd20_v2 {
    unsigned char _pad_0[0x8];
    unsigned long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e6dd20_v2) == 0x10, "Struct_140e6dd20_v2 layout");
}

namespace {
// Struct_140e6dd20_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e6dd20_v6 {
    unsigned char _pad_0[0x13D8];
    void* next;  // 13D8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e6dd20_v6) == 0x13E0, "Struct_140e6dd20_v6 layout");
}

namespace {
// Struct_140e6dd20_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e6dd20_v8 {
    unsigned char _pad_0[0x8];
    unsigned long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e6dd20_v8) == 0x10, "Struct_140e6dd20_v8 layout");
}

extern "C" void GFxFontCacheManagerImpl_Clear(GFxFontCacheManagerImpl*);  // 140e6e9e0
extern "C" void GLock_dtor(LPCRITICAL_SECTION cs);  // 140d6eb90: DeleteCriticalSection thunk (jmp [iat])
extern "C" unsigned long long GArrayPagedBase_ClearAndRelease_251c0(unsigned long long* points);  // 140e251c0
extern "C" long long GArrayPagedBase_ClearAndRelease_25250(unsigned long long* paths);  // 140e25250
extern "C" long long GArrayPagedBase_ClearAndRelease_26fc0(long long* self);  // 140e26fc0
extern "C" void* GFxGlyphRasterCache_dtor(void* self);  // 140e9e080
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" char DAT_141a3bc78[];
extern "C" char DAT_141a3fd60[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140e6dd20(GFxFontCacheManagerImpl* self) {
    GFxFontCacheManagerImpl_Clear(self);
    GLock_dtor((LPCRITICAL_SECTION)&self->lock);  // retail: lea rcx,[rdi+0xeb0]
    GArrayPagedBase_ClearAndRelease_25250((unsigned long long*)&self->TmpShape2_Paths_Size);
    GArrayPagedBase_ClearAndRelease_251c0((unsigned long long*)&self->TmpShape2_Vertices_Size);
    GArrayPagedBase_ClearAndRelease_25250((unsigned long long*)&self->TmpShape1_Paths_Size);
    GArrayPagedBase_ClearAndRelease_251c0((unsigned long long*)&self->TmpShape1_Vertices_Size);
    GArrayPagedBase_ClearAndRelease_26fc0((long long*)&self->Stroker_Path_Path_Size);
    Struct_140e6dd20_v2* unkD60 = (Struct_140e6dd20_v2*)self->VectorGlyphCache;
    if (unkD60) {
        long long offset = 0;
        unsigned long long remaining = unkD60->sizeMask + 1;
        do {
            char* fontEntries = (char*)self->VectorGlyphCache;
            if (((Struct_140e6dd20_fontEntries*)((char*)fontEntries + offset))->nextIndex != 0xFFFFFFFFFFFFFFFEull)
                *(unsigned long long*)(fontEntries + offset + 0x10) = 0xFFFFFFFFFFFFFFFEull;
            offset += 0x28;
            --remaining;
        } while (remaining);
        void* obj = GMemory_pGlobalHeap;
        ((GMemoryHeap*)obj)->vtbl->Free((GMemoryHeap*)obj, self->VectorGlyphCache);
        self->VectorGlyphCache = 0;
    }
    Struct_140e6dd20_v6* unkD28 = (Struct_140e6dd20_v6*)self->VectorGlyphShapeStorage;
    if (unkD28) {
        void* unk13D8;
        do {
            unk13D8 = unkD28->next;
            void* obj = GMemory_pGlobalHeap;
            ((GMemoryHeap*)obj)->vtbl->Free((GMemoryHeap*)obj, unkD28);
            unkD28 = (Struct_140e6dd20_v6*)unk13D8;
        } while (unk13D8);
    }
    Struct_140e6dd20_v8* unkD20 = (Struct_140e6dd20_v8*)self->KnownFonts;
    if (unkD20) {
        long long batchOffset = 0;
        unsigned long long remaining = unkD20->sizeMask + 1;
        do {
            char* batchEntries = (char*)self->KnownFonts;
            if (((Struct_140e6dd20_batchEntries*)((char*)batchEntries + batchOffset))->nextIndex != 0xFFFFFFFFFFFFFFFEull)
                *(unsigned long long*)(batchEntries + batchOffset + 0x10) = 0xFFFFFFFFFFFFFFFEull;
            batchOffset += 0x18;
            --remaining;
        } while (remaining);
        void* obj = GMemory_pGlobalHeap;
        ((GMemoryHeap*)obj)->vtbl->Free((GMemoryHeap*)obj, self->KnownFonts);
        self->KnownFonts = 0;
    }
    GFxGlyphRasterCache_dtor(&self->glyphRasterCache);
    Struct_140e6dd20_v12* unk58 = (Struct_140e6dd20_v12*)self->BatchPackageStorage;
    if (unk58) {
        void* unkFE0;
        do {
            unkFE0 = unk58->next;
            void* obj = GMemory_pGlobalHeap;
            ((GMemoryHeap*)obj)->vtbl->Free((GMemoryHeap*)obj, unk58);
            unk58 = (Struct_140e6dd20_v12*)unkFE0;
        } while (unkFE0);
    }
    self->FrameHandler = GRendererEventHandler_vftable;
    self->FontDisposer = GFxFontResource_DisposeHandler_vftable;
    return GFxFontResource_DisposeHandler_vftable;
}
