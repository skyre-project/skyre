// name: GFxFontCacheManagerImpl::CreateBatchPackage  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.250, 3 matched callees agree; declared GFxBatchPackage * GFxFontCacheManagerImpl::CreateBatchPackage(GMemoryHeap *,GFxBatchPackage *,GFxTextLineBuffer::Iterator const &,GFxDisplayContext &,GPoint<float> const &,GFxLineBufferGeometry *,GFxTextFieldParam const &,unsigned int))
// sub_140e6ed20: GFx per-movie slot acquire under the lock at a1+0xEB0. Finds/creates the slot node a3 (0x20-byte
// pool nodes in 0xFE8-byte pages, free list a1[0xE], page list a1[0xB]/a1[0xC], in-use list sentinel a1+0x80),
// makes sure it owns a zeroed 0x78-byte payload object (allocated through a2's vtable +0x50), tears down the old
// payload when a9 is set, then hands the payload to sub_140e71250 and updates a1+0x90.
#include "types/GFxDisplayContext.h"
#include "types/GFxFontCacheManagerImpl.h"
#include "types/GFxTextLineBuffer__Iterator.h"
#include "types/GFxTextFieldParam.h"
#include "types/GFxLineBufferGeometry.h"
#include "types/Struct_140e708c0.h"
#include "types/Struct_140e6f050.h"
#include "types/GMemoryHeap.h"
#include "types/Struct_140e6ed20.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_NewPayload_NewPayload: the fields this code uses; src: SHAPE (13 accesses, class not known)
struct Struct_NewPayload_NewPayload {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
    unsigned long long unk38;           // 38
    unsigned long long unk40;           // 40
    unsigned int unk48;                 // 48
    unsigned int unk4C;                 // 4C
    unsigned char _pad_50[0x4];
    unsigned int unk54;                 // 54
    unsigned long long unk58;           // 58
    unsigned char _pad_60[0x10];
    unsigned short unk70;  // 70
};
}

namespace {
// Struct_140e71250_unk70_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e71250_unk70_el {
    unsigned char unk00[0x20];  // 00
};
}

namespace {
// Struct_140e6ed20_unk00_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e6ed20_unk00_b {
    unsigned char _pad_0[0x10];
    unsigned long long nextInChain;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140e6ed20_unk68: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e6ed20_unk68 {
    unsigned char _pad_0[0x18];
    char* renderer;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e6ed20_unk68) == 0x20, "Struct_140e6ed20_unk68 layout");
}

namespace {
// Struct_140e6ed20_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e6ed20_unk00 {
    unsigned char _pad_0[0x8];
    long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e6ed20_unk00) == 0x10, "Struct_140e6ed20_unk00 layout");
}

namespace {
// Struct_140e6ed20_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e6ed20_a3 {
    long long next;                    // 00  src: GUESS (medium)
    long long prev;                    // 08  src: GUESS (medium)
    long long batchData;                    // 10  src: GUESS (medium)
    long long cache;                    // 18  src: GUESS (low)
    unsigned char _pad_20[0xFC0];
    long long nextPage;  // FE0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e6ed20_a3) == 0xFE8, "Struct_140e6ed20_a3 layout");
}

extern "C" __declspec(dllimport) void EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void LeaveCriticalSection(void* cs);
extern "C" long long GFxFontCacheManagerImpl_setRenderer(char* self, char* renderer);  // 140e73970
extern "C" void* GFxBatchPackageData_delete(void* target, char flags);  // 140e6df20
extern "C" void GArrayData_Resize_70440(char* self, unsigned long long n);  // 140e70440
extern "C" void GArrayData_Resize_704e0(unsigned long long* self, unsigned long long size);  // 140e704e0
extern "C" void GFxGlyphRasterCache_UpdateTextures(unsigned int* self, void* ren);  // 140e9f7c0
extern "C" void GFxFontCacheManagerImpl_fillBatchPackage(GFxFontCacheManagerImpl* cache, char* pmemAddr, long long a3, GFxDisplayContext* a4, long long a5, long long a6, long long a7, int a8);
extern "C" GMemoryHeap* DAT_143275ae0;

namespace {
typedef char* (*AllocFn)(void* self, unsigned size, unsigned long long z);

inline char* NewPayload(char* heap) {
    char* p = ((AllocFn)(*(void***)heap)[0x50 / 8])(heap, 0x78, 0);
    if (p) {
        *(unsigned long long*)p = 0;
        ((Struct_NewPayload_NewPayload*)p)->unk08 = 0;
        ((Struct_NewPayload_NewPayload*)p)->unk10 = 0;
        ((Struct_NewPayload_NewPayload*)p)->unk18 = 0;
        ((Struct_NewPayload_NewPayload*)p)->unk20 = 0;
        ((Struct_NewPayload_NewPayload*)p)->unk28 = 0;
        ((Struct_NewPayload_NewPayload*)p)->unk30 = 0;
        ((Struct_NewPayload_NewPayload*)p)->unk48 = 0x40C00000;
        *(unsigned long long*)&((Struct_NewPayload_NewPayload*)p)->unk4C = 0x41400000;
        ((Struct_NewPayload_NewPayload*)p)->unk54 = 0x3F800000;
        ((Struct_NewPayload_NewPayload*)p)->unk58 = 0x3F800000;
        ((Struct_NewPayload_NewPayload*)p)->unk38 = 0;
        ((Struct_NewPayload_NewPayload*)p)->unk40 = 0;
        ((Struct_NewPayload_NewPayload*)p)->unk70 = 0;
        return p;
    }
    return 0;
}
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long* sub_140e6ed20(GFxFontCacheManagerImpl* cache /* src: GUESS (low) */, GMemoryHeap* a2, Struct_140e6ed20_a3* pkg /* src: GUESS (low) */, GFxTextLineBuffer__Iterator* linesIt /* src: GUESS (low) */, GFxDisplayContext* displayCtx /* src: GUESS (medium) */, long long offset /* src: GUESS (low) */, GFxLineBufferGeometry* geom /* src: GUESS (low) */,
                                    GFxTextFieldParam* fieldParam /* src: GUESS (medium) */, int numGlyphs /* src: GUESS (low) */) {
    EnterCriticalSection(&cache->lock);
    if (!a2) a2 = (GMemoryHeap*)(int64_t)cache->pHeap;
    GFxFontCacheManagerImpl_setRenderer((char*)cache, ((Struct_140e6ed20_unk68*)(void*)displayCtx->pRenderConfig)->renderer);
    bool fresh = false;
    if (!pkg) {
        fresh = true;
    } else if ((long long*)pkg->cache != (long long*)cache) {
        Struct_140e6f050* old = (Struct_140e6f050*)pkg->batchData;
        if (old) GFxBatchPackageData_delete(old, 1);
        fresh = true;
    }
    if (fresh) {
        pkg = (Struct_140e6ed20_a3*)cache->freeBatchPackages;
        if (pkg) {
            cache->freeBatchPackages = pkg->next;
        } else {
            unsigned int used = cache->batchPackagePageUsed;
            if (used >= 0x7F) {
                unsigned int flags = 0xC2;
                typedef long long* (*PageAlloc)(void* self, long long heap, long long size, unsigned int* f);
                pkg = (Struct_140e6ed20_a3*)((PageAlloc)(*(void***)GMemory_pGlobalHeap)[0x70 / 8])(GMemory_pGlobalHeap, cache->unk78, 0xFE8, &flags);
                pkg->nextPage = 0;
                Struct_140e708c0* tail = (Struct_140e708c0*)cache->batchPackagePage;
                if (tail)
                    tail->unkFE0 = (long long)pkg;
                else
                    *(int64_t*)&cache->BatchPackageStorage = (long long)pkg;
                cache->batchPackagePage = (long long)pkg;
                cache->batchPackagePageUsed = 1;
            } else {
                pkg = (Struct_140e6ed20_a3*)&((Struct_140e71250_unk70_el*)cache->batchPackagePage)[used];
                cache->batchPackagePageUsed = used + 1;
            }
        }
        pkg->cache = (long long)cache;
        pkg->batchData = (long long)NewPayload((char*)a2);
        Struct_140e708c0* head = (Struct_140e708c0*)((long long*)cache + 0x10);
        pkg->next = head->unk00;
        pkg->prev = (long long)head;
        ((long long*)head->unk00)[1] = (long long)pkg;
        head->unk00 = (long long)pkg;
    } else {
        Struct_140e6ed20* payload = (Struct_140e6ed20*)pkg->batchData;
        if (payload) {
            if (numGlyphs) {
                void* oldChild = payload->cacheOwner;
                if (oldChild) ((void (*)(void*, void*, long long))(*(void***)oldChild)[0xE8 / 8])(oldChild, &payload->cacheOwner, 3);
                payload->cacheOwner = 0;
                payload->unk40 = 0;
                if (payload->batchTable) {
                    long long off = 0;
                    long long cnt = ((Struct_140e6ed20_unk00*)payload->batchTable)->sizeMask + 1;
                    do {
                        if (((Struct_140e6ed20_unk00_b*)((char*)payload->batchTable + off))->nextInChain != 0xFFFFFFFFFFFFFFFEull)
                            *(unsigned long long*)((char*)payload->batchTable + off + 0x10) = 0xFFFFFFFFFFFFFFFEull;
                        off += 0x40;
                        --cnt;
                    } while (cnt);
                    ((void (*)(void*, void*))(*(void***)GMemory_pGlobalHeap)[0x60 / 8])(GMemory_pGlobalHeap, payload->batchTable);
                    payload->batchTable = 0;
                }
                GArrayData_Resize_70440((char*)&payload->glyphRects, 0);
                GArrayData_Resize_704e0((unsigned long long*)&payload->glyphEntries, 0);
                *(unsigned short*)&payload->hasUnbatchedGlyphs = 0;
            }
        } else {
            pkg->batchData = (long long)NewPayload((char*)a2);
        }
    }
    GFxFontCacheManagerImpl_fillBatchPackage(cache, (char*)pkg->batchData, (long long)linesIt, displayCtx, offset, (long long)geom, (long long)fieldParam, numGlyphs);
    GFxGlyphRasterCache_UpdateTextures((unsigned int*)((long long*)cache + 0x12), ((Struct_140e6ed20_unk68*)(void*)displayCtx->pRenderConfig)->renderer);
    LeaveCriticalSection(&cache->lock);
    return (long long*)pkg;
}
