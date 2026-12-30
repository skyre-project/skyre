// name: GFxMeshCache::GFxMeshCache  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.808, 1 matched callees agree; declared GFxMeshCache::GFxMeshCache(GMemoryHeap *))
#include "types/GMemoryHeap.h"
#include "types/GFxMeshCache.h"
#include "global_names.h"  // global names

namespace {
// Struct_140df1020_p_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140df1020_p_2 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x2C];
    unsigned char firstMeshSetPage[0x8];           // 38  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of GFxMeshCache)
    void* lastMeshSetPage;                        // 40  src: GUESS (low) (field of GFxMeshCache)
    void* meshSetPageUsed;                        // 48  src: GUESS (low) (field of GFxMeshCache)
    unsigned char _pad_50[0x8];
    void* unk58;  // 58
    unsigned char _pad_60[0x20];
    unsigned char firstBagPage[0x8];           // 80  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of GFxMeshCache)
    void* lastBagPage;                        // 88  src: GUESS (low) (field of GFxMeshCache)
    void* bagPageUsed;                        // 90  src: GUESS (low) (field of GFxMeshCache)
    unsigned char _pad_98[0x8];
    void* unkA0;                        // A0
    unsigned char killList[0x10];          // A8  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of GFxMeshCache)
    unsigned char cacheLock[0x8];           // B8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140df1020_p_2) == 0xC0, "Struct_140df1020_p_2 layout");
}

namespace {
// Struct_140df1020_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140df1020_p {
    void* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
    void* unk10;                        // 10
    void* unk18;                        // 18
    void* unk20;                        // 20
    void* unk28;                        // 28
    void* unk30;                        // 30
    unsigned char unk38[0x8];           // 38  src: SHAPE (embedded object: address only)
    void* unk40;                        // 40
    void* unk48;                        // 48
    void* unk50;                        // 50
    void* unk58;                        // 58
    unsigned char unk60[0x10];          // 60  src: SHAPE (embedded object: address only)
    unsigned char unk70[0x10];          // 70  src: SHAPE (embedded object: address only)
    unsigned char unk80[0x8];           // 80  src: SHAPE (embedded object: address only)
    void* unk88;                        // 88
    void* unk90;                        // 90
    void* unk98;                        // 98
    void* unkA0;                        // A0
    unsigned char unkA8[0x10];          // A8  src: SHAPE (embedded object: address only)
    unsigned char unkB8[0x28];          // B8  src: SHAPE (embedded object: address only)
    int unkE0;                          // E0
    int unkE4;                          // E4
    unsigned short unkE8;               // E8
    unsigned char _pad_EA[0x2];
    unsigned int unkEC;                 // EC
    void* unkF0;                        // F0
};
static_assert(sizeof(Struct_140df1020_p) == 0xF8, "Struct_140df1020_p layout");
}

namespace {
// Struct_140df1020_r: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140df1020_r {
    void* prev;                        // 00  src: GUESS (low)
    void* next;                        // 08  src: GUESS (low)
    int pageUsed;                          // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    void* unk18;                        // 18
    void* owner;                        // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140df1020_r) == 0x28, "Struct_140df1020_r layout");
}
extern "C" char DAT_1418ef390[];
extern "C" char DAT_141a3bcb0[];
extern "C" char DAT_141a3bc88[];
extern "C" void* GLock_ctor(void* cs, unsigned spin);  // 140d6eb10

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140df1020(GFxMeshCache* self, void* heapArg /* src: GUESS (medium) */) {
    GFxMeshCache* p = self;
    *(void**)&p->pHeap = heapArg;
    (*(void**)p) = GRefCountImplCore_vftable;
    (((Struct_140df1020_p_2*)p)->refCount) = 1;
    (*(void**)p) = GFxMeshCache_vftable;
    *(unsigned long long*)&p->MemLimit = 0x800000;
    p->LimHandler = DAT_141a3bc88;
    p->LimHandler_CachePtr = 0;
    (*(void**)&p->NumMeshes) = 0;
    (p->lastMeshSetPage) = 0;
    (*(void**)&p->meshSetPageUsed) = 0;
    p->freeMeshSets = 0;
    (p->unk58) = 0;
    Struct_140df1020_r* r = (Struct_140df1020_r*)&(*(unsigned char(*)[8]) & p->firstMeshSetPage);
    r->prev = 0;
    r->next = 0;
    r->pageUsed = 0x7f;
    r->unk18 = 0;
    r->owner = r;
    r = (Struct_140df1020_r*)&(*(unsigned char(*)[16])(&p->FrameQueue));
    r->prev = r;
    r->next = r;
    r = (Struct_140df1020_r*)&(*(unsigned char(*)[16])(&p->CacheQueue));
    r->prev = r;
    r->next = r;
    r = (Struct_140df1020_r*)&(*(unsigned char(*)[8]) & p->firstBagPage);
    (p->lastBagPage) = 0;
    (*(void**)&p->bagPageUsed) = 0;
    p->freeBags = 0;
    (p->unkA0) = 0;
    r->prev = 0;
    r->next = 0;
    r->pageUsed = 0x7f;
    r->unk18 = 0;
    r->owner = r;
    r = (Struct_140df1020_r*)&(*(unsigned char(*)[16]) & p->killList);
    r->prev = r;
    r->next = r;
    GLock_ctor(&(*(unsigned char(*)[40]) & p->lock), 0);
    GMemoryHeap* memoryHeap = (GMemoryHeap*)p->pHeap;
    p->NumLockedFrames = 1;
    p->LockedFrame = 1;
    (*(unsigned short*)&p->CacheMorph) = 1;
    p->MeshThrashing = 0;
    p->pSafetyBag = 0;
    p->LimHandler_CachePtr = self;
    memoryHeap->vtbl->SetLimitHandler(memoryHeap, &(p->LimHandler));
    memoryHeap = (GMemoryHeap*)p->pHeap;
    void* a = p->MemLimit;
    memoryHeap->vtbl->SetLimit(memoryHeap, (uint64_t)a);
    return self;
}
