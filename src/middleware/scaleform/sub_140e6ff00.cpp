// name: GFxFontCacheManagerImpl::InvalidateAll  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.728; declared void GFxFontCacheManagerImpl::InvalidateAll(void))
// sub_140e6ff00: walk list at +0x80, release per-node buffers via MM vtable, then finalize object (+0x90 helper, +8 vcall).
#include "types/GFxFontCacheManagerImpl.h"
#include "types/GMemoryHeap.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140e6ff00_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e6ff00_base {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_140e6ff00_base) == 0x10, "Struct_140e6ff00_base layout");
}

namespace {
// Struct_140e6ff00_v1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e6ff00_v1 {
    unsigned char _pad_0[0x8];
    char* unk08;                        // 08
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_140e6ff00_v1) == 0x18, "Struct_140e6ff00_v1 layout");
}

extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" __int64 GFxGlyphRasterCache_releaseAllTextures(void* p);  // 140e9ec10

namespace {
__forceinline void mm_free(void* p) {
    GMemoryHeap* mm = GMemory_pGlobalHeap;
    mm->vtbl->Free(mm, p);
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_140e6ff00(GFxFontCacheManagerImpl* a1) {
    Struct_140e6ff00_v1* v1 = (Struct_140e6ff00_v1*)a1->unk88;
    char* i = (char*)&a1->BatchPackageQueue;
    while ((char*)v1 != i) {
        unsigned long long* v4 = (unsigned long long*)v1->unk10;
        if (v4) {
            void* v5 = (void*)v4[7];
            if (v5)
                (*(void (**)(void*, void*, int))(*(char**)v5 + 0xE8))(v5, &v4[7], 3);
            v4[7] = 0;
            v4[8] = 0;
            mm_free((void*)v4[4]);
            mm_free((void*)v4[1]);
            if (*v4) {
                Struct_140e6ff00_base* base = (Struct_140e6ff00_base*)*v4;
                unsigned long long cnt = base->unk08 + 1;
                unsigned long long off = 0;
                do {
                    unsigned long long* e = (unsigned long long*)((char*)base + off + 0x10);
                    if (*e != 0xFFFFFFFFFFFFFFFEull)
                        *e = 0xFFFFFFFFFFFFFFFEull;
                    off += 0x40;
                    --cnt;
                } while (cnt);
                mm_free((void*)*v4);
                *v4 = 0;
            }
            mm_free(v4);
        }
        v1->unk10 = 0;
        v1 = (Struct_140e6ff00_v1*)v1->unk08;
    }
    __int64 result = GFxGlyphRasterCache_releaseAllTextures(&a1->unk90);
    char* renderer = (char*)(void*)a1->pRenderer;
    if (renderer) {
        if (a1->LockAllInFrame) {
            result = (*(__int64 (**)(void*, void*))(*(char**)renderer + 0x1A0))(renderer, &a1->FrameHandler);
            a1->pRenderer = 0;
        }
    }
    return result;
}
