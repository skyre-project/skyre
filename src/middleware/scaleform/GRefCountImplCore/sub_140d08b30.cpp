// name: GASStringManager::GASStringManager  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.873; declared GASStringManager::GASStringManager(GMemoryHeap *))
// sub_140d08b30: ctor for a refcounted object; sets vtables, refcount=1, builds linked node and calls helpers; returns this.
#include "types/GASStringManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d08b30_p_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d08b30_p_2 {
    unsigned char _pad_0[0x50];
    unsigned char unk50[0x8];  // 50  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d08b30_p_2) == 0x58, "Struct_140d08b30_p_2 layout");
}

namespace {
// Struct_140d08b30_unk40: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d08b30_unk40 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
    unsigned char _pad_10[0x4];
    unsigned int unk14;                 // 14
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140d08b30_unk40) == 0x20, "Struct_140d08b30_unk40 layout");
}

namespace {
// Struct_140d08b30_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d08b30_v3 {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d08b30_v3) == 0x18, "Struct_140d08b30_v3 layout");
}

namespace {
// Struct_140d08b30_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d08b30_p {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    void* unk10;                        // 10
    void* pheap;                        // 18  src: GUESS (low)
    void* unk20;                        // 20
    void* unk28;                        // 28
    void* unk30;                        // 30
    void* unk38;                        // 38
    void* unk40;                        // 40
    void* unk48;                        // 48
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
    p->unk00 = GRefCountImplCore_vftable;
    p->unk08 = 1;
    p->unk00 = DAT_141a27a60;
    p->unk10 = 0;
    p->pheap = pheap;
    p->unk48 = 0;
    GStringLH_ctor_fd1b0(((Struct_140d08b30_p_2*)p)->unk50);
    p->unk28 = 0;
    p->unk20 = 0;
    p->unk30 = 0;
    p->unk38 = 0;
    GASStringManager_AllocateStringNodes(p);
    Struct_140d08b30_v3* unk20 = (Struct_140d08b30_v3*)p->unk20;
    if (unk20)
        p->unk20 = unk20->unk08;
    p->unk40 = unk20;
    if (unk20) {
        unk20->unk10 = 1;
        ((Struct_140d08b30_unk40*)p->unk40)->unk18 = 0;
        ((Struct_140d08b30_unk40*)p->unk40)->unk14 =
            (GString_BernsteinHashFunctionCIS(str_Empty_19, 0, 0x1505) & 0xffffff) | 0xc0000000u;
        *(void**)p->unk40 = str_Empty_19;
        ((Struct_140d08b30_unk40*)p->unk40)->unk08 = p->unk40;
    }
    GHashSet_GASStringNode_Add_088d0(&p->unk10, &p->unk10, &p->unk40);
    return self;
}
