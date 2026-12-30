// name: GASStringManager::GASStringManager  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.873; declared GASStringManager::GASStringManager(GMemoryHeap *))
// sub_140d08b30: ctor for a refcounted object; sets vtables, refcount=1, builds linked node and calls helpers; returns this.
#include "types/GASStringManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d08b30_p_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d08b30_p_2 {
    unsigned char _pad_0[0x50];
    unsigned char FileName[0x8];  // 50  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of GASStringManager)
};
static_assert(sizeof(Struct_140d08b30_p_2) == 0x58, "Struct_140d08b30_p_2 layout");
}

namespace {
// Struct_140d08b30_unk40: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d08b30_unk40 {
    unsigned char _pad_0[0x8];
    void* pLower;  // 08  src: GUESS (low) (field of GASStringNode)
    unsigned char _pad_10[0x4];
    unsigned int HashFlags;                 // 14  src: GUESS (low) (field of GASStringNode)
    unsigned int Size;                 // 18  src: GUESS (low) (field of GASStringNode)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140d08b30_unk40) == 0x20, "Struct_140d08b30_unk40 layout");
}

namespace {
// Struct_140d08b30_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d08b30_v3 {
    unsigned char _pad_0[0x8];
    void* pLower;                        // 08  src: GUESS (low) (field of GASStringNode)
    unsigned int RefCount;                 // 10  src: GUESS (low) (field of GASStringNode)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d08b30_v3) == 0x18, "Struct_140d08b30_v3 layout");
}

namespace {
// Struct_140d08b30_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d08b30_p {
    void* __vftable;                        // 00  src: GUESS (low) (field of GASStringManager)
    unsigned int refCount;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* StringSet;                        // 10  src: GUESS (low) (field of GASStringManager)
    void* pheap;                        // 18  src: GUESS (low)
    void* pFreeStringNodes;                        // 20  src: GUESS (low) (field of GASStringManager)
    void* pStringNodePages;                        // 28  src: GUESS (low) (field of GASStringManager)
    void* pFreeTextBuffers;                        // 30  src: GUESS (low) (field of GASStringManager)
    void* pTextBufferPages;                        // 38  src: GUESS (low) (field of GASStringManager)
    void* pEmptyStringNode;                        // 40  src: GUESS (low) (field of GASStringManager)
    void* pLog;                        // 48  src: GUESS (low) (field of GASStringManager)
};
static_assert(sizeof(Struct_140d08b30_p) == 0x50, "Struct_140d08b30_p layout");
}
extern "C" char DAT_1418ef390[];
extern "C" char DAT_141a27a60[];
extern "C" char DAT_141b58020[];
extern "C" void GStringLH_ctor_fd1b0(void*);  // 140cfd1b0
extern "C" unsigned GString_BernsteinHashFunctionCIS(void*, int, int);  // 140cfe240
extern "C" void GASStringManager_AllocateStringNodes(void*);  // 140d092a0
extern "C" void GHashSet_GASStringNode_Add_088d0(void*, void*, void*);  // 140d088d0

extern "C" void* sub_140d08b30(GASStringManager* self, void* pheap) {
    Struct_140d08b30_p* p = (Struct_140d08b30_p*)self;
    p->__vftable = GRefCountImplCore_vftable;
    p->refCount = 1;
    p->__vftable = DAT_141a27a60;
    p->StringSet = 0;
    p->pheap = pheap;
    p->pLog = 0;
    GStringLH_ctor_fd1b0(((Struct_140d08b30_p_2*)p)->FileName);
    p->pStringNodePages = 0;
    p->pFreeStringNodes = 0;
    p->pFreeTextBuffers = 0;
    p->pTextBufferPages = 0;
    GASStringManager_AllocateStringNodes(p);
    Struct_140d08b30_v3* unk20 = (Struct_140d08b30_v3*)p->pFreeStringNodes;
    if (unk20)
        p->pFreeStringNodes = unk20->pLower;
    p->pEmptyStringNode = unk20;
    if (unk20) {
        unk20->RefCount = 1;
        ((Struct_140d08b30_unk40*)p->pEmptyStringNode)->Size = 0;
        ((Struct_140d08b30_unk40*)p->pEmptyStringNode)->HashFlags =
            (GString_BernsteinHashFunctionCIS(str_Empty_19, 0, 0x1505) & 0xffffff) | 0xc0000000u;
        *(void**)p->pEmptyStringNode = str_Empty_19;
        ((Struct_140d08b30_unk40*)p->pEmptyStringNode)->pLower = p->pEmptyStringNode;
    }
    GHashSet_GASStringNode_Add_088d0(&p->StringSet, &p->StringSet, &p->pEmptyStringNode);
    return self;
}
