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
    unsigned long long hashMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e6ff00_base) == 0x10, "Struct_140e6ff00_base layout");
}

namespace {
// Struct_140e6ff00_v1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e6ff00_v1 {
    unsigned char _pad_0[0x8];
    char* next;                        // 08  src: GUESS (medium)
    void* batchPackage;                        // 10  src: GUESS (medium)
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
extern "C" __int64 sub_140e6ff00(GFxFontCacheManagerImpl* cache /* src: GUESS (medium) */) {
    Struct_140e6ff00_v1* listNode = (Struct_140e6ff00_v1*)cache->batchPackageQueueFirst;
    char* i = (char*)&cache->BatchPackageQueue;
    while ((char*)listNode != i) {
        unsigned long long* entry = (unsigned long long*)listNode->batchPackage;
        if (entry) {
            void* renderObj = (void*)entry[7];
            if (renderObj)
                (*(void (**)(void*, void*, int))(*(char**)renderObj + 0xE8))(renderObj, &entry[7], 3);
            entry[7] = 0;
            entry[8] = 0;
            mm_free((void*)entry[4]);
            mm_free((void*)entry[1]);
            if (*entry) {
                Struct_140e6ff00_base* base = (Struct_140e6ff00_base*)*entry;
                unsigned long long cnt = base->hashMask + 1;
                unsigned long long off = 0;
                do {
                    unsigned long long* e = (unsigned long long*)((char*)base + off + 0x10);
                    if (*e != 0xFFFFFFFFFFFFFFFEull)
                        *e = 0xFFFFFFFFFFFFFFFEull;
                    off += 0x40;
                    --cnt;
                } while (cnt);
                mm_free((void*)*entry);
                *entry = 0;
            }
            mm_free(entry);
        }
        listNode->batchPackage = 0;
        listNode = (Struct_140e6ff00_v1*)listNode->next;
    }
    __int64 result = GFxGlyphRasterCache_releaseAllTextures(&cache->glyphRasterCache);
    char* renderer = (char*)(void*)cache->pRenderer;
    if (renderer) {
        if (cache->LockAllInFrame) {
            result = (*(__int64 (**)(void*, void*))(*(char**)renderer + 0x1A0))(renderer, &cache->FrameHandler);
            cache->pRenderer = 0;
        }
    }
    return result;
}
