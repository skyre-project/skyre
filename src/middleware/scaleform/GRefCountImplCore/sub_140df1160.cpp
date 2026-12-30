// name: GFxMeshCacheManager::GFxMeshCacheManager  // src: LE_MAP (??0GFxMeshCacheManager@@QAE@_N@Z, matched by unique string "_Mesh_Cache")
// sub_140df1160: construct mesh-cache owner object at a1 (refcount base, _Mesh_Cache allocator, 0xF8 cache with CS); returns a1.
#include "types/GMemoryHeap.h"
#include "types/GFxMeshCacheManager.h"
#include <windows.h>
#include "global_names.h"  // global names


namespace {
// Struct_140df1160_q: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140df1160_q {
    void* prev;                        // 00  src: GUESS (low)
    void* next;                        // 08  src: GUESS (low)
    int pageUsed;                          // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    long long unk18;                    // 18
    void* owner;                        // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140df1160_q) == 0x28, "Struct_140df1160_q layout");
}

namespace {
// Struct_140df1160_s: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140df1160_s {
    void* vtbl;                        // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* pHeap;                        // 10  src: GUESS (low) (field of GFxMeshCache)
    void* MemLimit;                        // 18  src: GUESS (low) (field of GFxMeshCache)
    void* LimHandler;                        // 20  src: GUESS (low) (field of GFxMeshCache)
    void* LimHandler_CachePtr;                        // 28  src: GUESS (low) (field of GFxMeshCache)
    long long NumMeshes;                    // 30  src: GUESS (low) (field of GFxMeshCache)
    unsigned char firstMeshSetPage[0x8];           // 38  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of GFxMeshCache)
    long long lastMeshSetPage;                    // 40  src: GUESS (low) (field of GFxMeshCache)
    long long meshSetPageUsed;                    // 48  src: GUESS (low) (field of GFxMeshCache)
    long long freeMeshSets;                    // 50  src: GUESS (low) (field of GFxMeshCache)
    long long unk58;                    // 58
    unsigned char FrameQueue[0x10];          // 60  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of GFxMeshCache)
    unsigned char CacheQueue[0x10];          // 70  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of GFxMeshCache)
    unsigned char firstBagPage[0x8];           // 80  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of GFxMeshCache)
    long long lastBagPage;                    // 88  src: GUESS (low) (field of GFxMeshCache)
    long long bagPageUsed;                    // 90  src: GUESS (low) (field of GFxMeshCache)
    long long freeBags;                    // 98  src: GUESS (low) (field of GFxMeshCache)
    long long unkA0;                    // A0
    unsigned char killList[0x10];          // A8  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of GFxMeshCache)
    unsigned char cacheLock[0x28];          // B8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int NumLockedFrames;                          // E0  src: GUESS (low) (field of GFxMeshCache)
    int LockedFrame;                          // E4  src: GUESS (low) (field of GFxMeshCache)
    unsigned short CacheMorph;               // E8  src: GUESS (low) (field of GFxMeshCache)
    unsigned char _pad_EA[0x2];
    int MeshThrashing;                          // EC  src: GUESS (low) (field of GFxMeshCache)
    long long pSafetyBag;                    // F0  src: GUESS (low) (field of GFxMeshCache)
};
static_assert(sizeof(Struct_140df1160_s) == 0xF8, "Struct_140df1160_s layout");
}

extern "C" void* GLock_ctor(void* cs, unsigned spin);  // 140d6eb10
extern "C" void* GFxRenderGen_ctor(void* a, void* b);  // 140e68510
extern "C" char DAT_1418ef390[];
extern "C" char DAT_141a3bc70[];
extern "C" char DAT_141a3bcb0[];
extern "C" char DAT_141a3bc88[];
extern "C" GMemoryHeap* DAT_143275ae0;

namespace {
struct MeshDesc {
    int v12;
    int pad;
    long long v13, v14, v15, v16, v17, v18, v19;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140df1160(GFxMeshCacheManager* cacheManager /* src: GUESS (medium) */, unsigned char sizeShift /* src: GUESS (medium) */) {
    GFxMeshCacheManager* p = cacheManager;
    MeshDesc d;

    p->SType = 0x10;
    p->pHeap = 0;
    p->pRenderGen = 0;
    *(void* volatile*)&p->__vftable = (void*)GRefCountImplCore_vftable;
    p->__vftable = GFxMeshCacheManager_vftable;
    p->RefCount = 1;
    p->pMeshCache = 0;
    p->pRenEventHandler = 0;

    d.v12 = sizeShift << 12;
    d.v13 = 0x20;
    d.v14 = 0x10000;
    d.v15 = 0;
    d.v16 = -1;
    d.v17 = 0;
    d.v19 = 0;
    d.v18 = 5;

    GMemoryHeap* mgr = GMemory_pGlobalHeap;
    void* t = mgr->vtbl->CreateHeap(mgr, "_Mesh_Cache", &d.v12);
    p->pHeap = (GMemoryHeap*)t;

    void* r = (*(void* (**)(void*, unsigned, unsigned))(*(char**)t + 0x50))(t, 0x680, 0);
    void* renderGenObj = r ? GFxRenderGen_ctor(r, p->pHeap) : 0;
    void* rc = p->pHeap;
    p->pRenderGen = (GFxRenderGen*)renderGenObj;

    Struct_140df1160_s* s = (Struct_140df1160_s*)(*(void* (**)(void*, unsigned, unsigned))(*(char**)rc + 0x50))(rc, 0xF8, 0);
    if (s) {
        void* m = p->pHeap;
        *(void* volatile*)&s->vtbl = (void*)GRefCountImplCore_vftable;
        s->refCount = 1;
        s->vtbl = GFxMeshCache_vftable;
        s->pHeap = m;
        *(long long*)&s->MemLimit = 0x800000;
        s->LimHandler = DAT_141a3bc88;
        s->LimHandler_CachePtr = 0;
        s->NumMeshes = 0;
        s->lastMeshSetPage = 0;
        s->meshSetPageUsed = 0;
        s->freeMeshSets = 0;
        s->unk58 = 0;

        Struct_140df1160_q* q = (Struct_140df1160_q*)&s->firstMeshSetPage;
        q->prev = 0;
        q->next = 0;
        q->pageUsed = 0x7F;
        q->unk18 = 0;
        q->owner = q;

        q = (Struct_140df1160_q*)&s->FrameQueue;
        q->prev = q;
        q->next = q;

        q = (Struct_140df1160_q*)&s->CacheQueue;
        q->prev = q;
        q->next = q;

        q = (Struct_140df1160_q*)&s->firstBagPage;
        s->lastBagPage = 0;
        s->bagPageUsed = 0;
        s->freeBags = 0;
        s->unkA0 = 0;
        q->prev = 0;
        q->next = 0;
        q->pageUsed = 0x7F;
        q->unk18 = 0;
        q->owner = q;

        q = (Struct_140df1160_q*)&s->killList;
        q->prev = q;
        q->next = q;

        GLock_ctor(&s->cacheLock, 0);

        void* m2 = s->pHeap;
        s->NumLockedFrames = 1;
        s->LockedFrame = 1;
        s->CacheMorph = 1;
        s->MeshThrashing = 0;
        s->pSafetyBag = 0;
        s->LimHandler_CachePtr = s;
        (*(void (**)(void*, void*))(*(char**)m2 + 0x28))(m2, &s->LimHandler);

        void* m3 = s->pHeap;
        void* m4 = s->MemLimit;
        (*(void (**)(void*, void*))(*(char**)m3 + 0x30))(m3, m4);

        p->pMeshCache = (GFxMeshCache*)s;
    } else {
        p->pMeshCache = 0;
    }
    return cacheManager;
}
