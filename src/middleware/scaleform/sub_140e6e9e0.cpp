// name: GFxFontCacheManagerImpl::Clear  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.656, 1 matched callees agree; declared void GFxFontCacheManagerImpl::Clear(void))
// sub_140e6e9e0: Scaleform render-state reset under its critical section; releases pooled blocks, per-key hash tables and the node list.
#include "types/GFxFontCacheManagerImpl.h"
#include "types/GMemoryHeap.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140e6e9e0_t_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e6e9e0_t_h {
    unsigned char _pad_0[0x20];
    unsigned char entries[0x8];  // 20  src: GUESS (low)
};
}

namespace {
// Struct_140e6dd20_unk58: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e6dd20_unk58 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
}

namespace {
// Struct_ClearAndFree_t: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_ClearAndFree_t {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;  // 10
};
}

namespace {
// Struct_140e6e9e0_tabSlot: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e6e9e0_tabSlot {
    unsigned char _pad_0[0x8];
    unsigned long long sizeMask;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140e6e9e0_t_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e6e9e0_t_el {
    void* fontResource;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];         // 08
};
}

namespace {
// Struct_140e6e9e0_it: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e6e9e0_it {
    unsigned char _pad_0[0x8];
    unsigned long long sizeMask;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140e6e9e0_it_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e6e9e0_it_el {
    unsigned char _pad_0[0x10];
    unsigned char nextIndex[0x8];  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140e6e9e0_t: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e6e9e0_t {
    unsigned char _pad_0[0x8];
    long long sizeMask;                    // 08  src: GUESS (medium)
    unsigned char entries[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140e6e9e0_t) == 0x18, "Struct_140e6e9e0_t layout");
}

extern "C" void GFxFontCacheManagerImpl_InvalidateAll(char* self);  // 140e6ff00
extern "C" void GFxFontResource_RemoveDisposeHandler(void* value, void* arg);  // 140e1eb70
extern "C" void GFxResource_Release_2b2b0(void* p);  // 140e2b2b0
extern "C" GMemoryHeap* DAT_143275ae0;

namespace {
inline void FreeMem(void* p) {
    GMemoryHeap* mm = GMemory_pGlobalHeap;
    mm->vtbl->Free(mm, p);
}
inline void FreeChain(char* node, unsigned nextOff) {
    while (node) {
        char* next = *(char**)(node + nextOff);
        FreeMem(node);
        node = next;
    }
}
inline void ClearAndFree(char** slot, unsigned stride) {
    char* tbl = *slot;
    unsigned long long n = ((Struct_140e6dd20_unk58*)tbl)->unk08 + 1;
    unsigned long long off = 0;
    do {
        char* t = *slot;
        if (((Struct_ClearAndFree_t*)((char*)t + off))->unk10 != 0xFFFFFFFFFFFFFFFEULL)
            *(unsigned long long*)(off + t + 0x10) = 0xFFFFFFFFFFFFFFFEULL;
        off += stride;
        --n;
    } while (n);
    FreeMem(*slot);
    *slot = 0;
}
}

extern "C" void sub_140e6e9e0(GFxFontCacheManagerImpl* cache /* src: GUESS (low) */) {
    EnterCriticalSection((LPCRITICAL_SECTION)&cache->lock);
    GFxFontCacheManagerImpl_InvalidateAll((char*)cache);
    cache->BatchPackageQueue = &cache->BatchPackageQueue;
    cache->batchPackageQueueFirst = &cache->BatchPackageQueue;
    FreeChain((char*)cache->BatchPackageStorage, 0xFE0);
    cache->batchPackagePageUsed = 0x7F;
    void** tabSlot = &cache->KnownFonts;
    cache->BatchPackageStorage = 0;
    cache->batchPackagePage = 0;
    unsigned long long idx = 0;
    cache->freeBatchPackages = 0;
    void** it = 0;
    if ((*tabSlot)) {
        unsigned long long cnt = ((Struct_140e6e9e0_tabSlot*)(*tabSlot))->sizeMask;
        unsigned long long* m = (unsigned long long*)((char*)*tabSlot + 0x10);
        do {
            if (*m != 0xFFFFFFFFFFFFFFFEULL) break;
            ++idx;
            m += 3;
        } while (idx <= cnt);
        it = tabSlot;
    }
    while (it) {
        Struct_140e6e9e0_t* t = (Struct_140e6e9e0_t*)*it;
        if (!t || (long long)idx > t->sizeMask) break;
        GFxFontResource_RemoveDisposeHandler(((Struct_140e6e9e0_t_el*)((Struct_140e6e9e0_t_h*)t)->entries)[idx].fontResource, &cache->FontDisposer);
        unsigned long long cnt = ((Struct_140e6e9e0_it*)(*it))->sizeMask;
        if ((long long)idx <= (long long)cnt && ++idx <= cnt) {
            unsigned long long* m = (unsigned long long*)&((Struct_140e6e9e0_it_el*)(*it))[idx].nextIndex[0];
            do {
                if (*m != 0xFFFFFFFFFFFFFFFEULL) break;
                ++idx;
                m += 3;
            } while (idx <= cnt);
        }
    }
    if ((*tabSlot)) ClearAndFree((char**)tabSlot, 0x18);
    char** head = (char**)&cache->VectorGlyphShapeList;
    char** node = (char**)cache->glyphShapeListFirst;
    if (node != head) {
        do {
            void* payload = node[4];
            char** next = (char**)node[1];
            if (payload) GFxResource_Release_2b2b0(payload);
            node[0] = (char*)cache->freeGlyphShapes;
            cache->freeGlyphShapes = node;
            node = next;
        } while (node != head);
    }
    *head = (char*)head;
    cache->glyphShapeListFirst = head;
    FreeChain((char*)cache->VectorGlyphShapeStorage, 0x13D8);
    cache->VectorGlyphShapeStorage = 0;
    cache->glyphShapePage = 0;
    cache->glyphShapePageUsed = 0x7F;
    cache->freeGlyphShapes = 0;
    if (cache->VectorGlyphCache) ClearAndFree((char**)&cache->VectorGlyphCache, 0x28);
    LeaveCriticalSection((LPCRITICAL_SECTION)&cache->lock);
}
