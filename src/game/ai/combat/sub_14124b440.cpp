// name: BSNavmeshObstacleManager::ApplyObstacle  // src: GUESS (confidence: medium) (resets pools, builds 0xC0 undo record, cuts triangles on navmesh, flags and applies or reverts)
// sub_14124b440: BSNavmeshObstacleManager obstacle cut / BSNavmeshObstacleUndoData builder
#include "types/MemoryManager.h"
#include "polymorphic_object.h"
#include "types/NiRefObject.h"
#include "types/Struct_14124e3c0.h"
#include "types/BSNavmeshObstacleUndoData.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14124b440_tri0_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14124b440_tri0_h {
    unsigned char _pad_0[0x6];
    unsigned char unk06[0x8];  // 06
};
}

namespace {
// Struct_14124b440_tri1_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14124b440_tri1_h {
    unsigned char _pad_0[0x6];
    unsigned char unk06[0x8];  // 06
};
}

namespace {
// Struct_14124e3c0_unk50: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14124e3c0_unk50 {
    unsigned char _pad_0[0x24];
    unsigned int unk24;  // 24
};
}

namespace {
// Struct_14124b440_unk28_el: the fields this code uses; src: SHAPE (9 accesses, class not known)
struct Struct_14124b440_unk28_el {
    unsigned char unk00[0xC];           // 00
    unsigned int unk0C;                 // 0C
};
}

namespace {
// Struct_14124b440_a0_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14124b440_a0_el {
    unsigned char unk00[0xC];  // 00
};
}

namespace {
// Struct_14124b440_j: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14124b440_j {
    unsigned char _pad_0[0x6];
    unsigned char unk06;  // 06
};
}

namespace {
// Struct_14124b440_p48_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14124b440_p48_el {
    unsigned short unk00;               // 00
    unsigned char _pad_2[0xA];          // 02
};
}

namespace {
// Struct_14124b440_item: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14124b440_item {
    unsigned char _pad_0[0x2];
    signed char unk02;  // 02
};
}

namespace {
// Struct_14124b440_a90: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14124b440_a90 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14124b440_a90) == 0x18, "Struct_14124b440_a90 layout");
}

namespace {
// Struct_14124b440_aa8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14124b440_aa8 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14124b440_aa8) == 0x18, "Struct_14124b440_aa8 layout");
}

namespace {
// Struct_14124b440_unk30: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14124b440_unk30 {
    unsigned char _pad_0[0x28];
    void* unk28;  // 28
};
static_assert(sizeof(Struct_14124b440_unk30) == 0x30, "Struct_14124b440_unk30 layout");
}

namespace {
// Struct_14124b440_unk40: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14124b440_unk40 {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;  // 10
    unsigned char _pad_18[0x8];
    unsigned int unk20;  // 20
    unsigned char _pad_24[0x4];
    unsigned long long unk28;  // 28
    unsigned char _pad_30[0x8];
    unsigned int unk38;  // 38
    unsigned char _pad_3C[0xAC];
    unsigned long long unkE8;  // E8
};
static_assert(sizeof(Struct_14124b440_unk40) == 0xF0, "Struct_14124b440_unk40 layout");
}

namespace {
// Struct_14124b440_tri: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14124b440_tri {
    unsigned char _pad_0[0x6];
    unsigned short unk06;               // 06
    unsigned short unk08;               // 08
    unsigned short unk0A;               // 0A
    unsigned int unk0C;                 // 0C
};
static_assert(sizeof(Struct_14124b440_tri) == 0x10, "Struct_14124b440_tri layout");
}

namespace {
// Struct_14124b440_prev: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14124b440_prev {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;  // 10
};
static_assert(sizeof(Struct_14124b440_prev) == 0x18, "Struct_14124b440_prev layout");
}

namespace {
// Struct_14124b440_a30: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14124b440_a30 {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
};
static_assert(sizeof(Struct_14124b440_a30) == 0x14, "Struct_14124b440_a30 layout");
}

namespace {
// Struct_14124b440_a48: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14124b440_a48 {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
};
static_assert(sizeof(Struct_14124b440_a48) == 0x14, "Struct_14124b440_a48 layout");
}

namespace {
// Struct_14124b440_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14124b440_cur {
    unsigned short unk00;  // 00
    unsigned char _pad_2[0x6];
    void* unk08;                        // 08
    unsigned long long unk10;           // 10
};
static_assert(sizeof(Struct_14124b440_cur) == 0x18, "Struct_14124b440_cur layout");
}

namespace {
// Struct_14124b440_cur0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14124b440_cur0 {
    unsigned char _pad_0[0x5000];
    unsigned long long unk5000;  // 5000
};
static_assert(sizeof(Struct_14124b440_cur0) == 0x5008, "Struct_14124b440_cur0 layout");
}

namespace {
// Struct_14124b440_cur1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14124b440_cur1 {
    unsigned char _pad_0[0x800];
    unsigned long long unk800;  // 800
};
static_assert(sizeof(Struct_14124b440_cur1) == 0x808, "Struct_14124b440_cur1 layout");
}

namespace {
// Struct_14124b440_next: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14124b440_next {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;  // 10
};
static_assert(sizeof(Struct_14124b440_next) == 0x18, "Struct_14124b440_next layout");
}

namespace {
// Struct_14124b440_tri0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14124b440_tri0 {
    unsigned char _pad_0[0xC];
    unsigned int unk0C;  // 0C
};
static_assert(sizeof(Struct_14124b440_tri0) == 0x10, "Struct_14124b440_tri0 layout");
}

namespace {
// Struct_14124b440_tri1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14124b440_tri1 {
    unsigned char _pad_0[0xC];
    unsigned int unk0C;  // 0C
};
static_assert(sizeof(Struct_14124b440_tri1) == 0x10, "Struct_14124b440_tri1 layout");
}
struct MemoryManager;

// Opaque_1411e5ef0_ctxC: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411e5ef0_ctxC;

namespace {
// Struct_14124b440_arrA8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14124b440_arrA8 {
    unsigned long long unk00;           // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14124b440_arrA8) == 0x10, "Struct_14124b440_arrA8 layout");
}

namespace {
// Struct_14124b440_itemA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14124b440_itemA {
    unsigned char _pad_0[0x2];
    unsigned char unk02;  // 02
    unsigned char _pad_3[0x5];
};
static_assert(sizeof(Struct_14124b440_itemA) == 0x8, "Struct_14124b440_itemA layout");
}

namespace {
// Struct_14124b440_itemB: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14124b440_itemB {
    unsigned char _pad_0[0x3];
    unsigned char unk03;                // 03
    unsigned char unk04;                // 04
    unsigned char _pad_5[0x1];
    unsigned char unk06;  // 06
    unsigned char _pad_7[0x1];
};
static_assert(sizeof(Struct_14124b440_itemB) == 0x8, "Struct_14124b440_itemB layout");
}

namespace {
// Struct_14124b440_nav: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14124b440_nav {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // +28
    unsigned int unk30;  // 30
    unsigned char _pad_34[0x4];
    unsigned int unk38;  // 38
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_14124b440_nav) == 0x40, "Struct_14124b440_nav layout");
}

namespace {
// Struct_14124b440_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14124b440_entry {
    unsigned short unk00;  // 00
    unsigned char _pad_2[0x6];
    void* unk08;                        // 08
    Struct_14124b440_entry* unk10;      // 10
};
static_assert(sizeof(Struct_14124b440_entry) == 0x18, "Struct_14124b440_entry layout");
}

namespace {
// Struct_14124b440_pool1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14124b440_pool1 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // +08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
    unsigned int unk38;                 // 38
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_14124b440_pool1) == 0x40, "Struct_14124b440_pool1 layout");
}

namespace {
// Struct_14124b440_map2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14124b440_map2 {
    unsigned char _pad_0[0xC];
    unsigned int unk0C;                 // 0C
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
    unsigned long long unk18;  // 18
    unsigned char _pad_20[0x8];
    unsigned long long unk28;  // 28
};
static_assert(sizeof(Struct_14124b440_map2) == 0x30, "Struct_14124b440_map2 layout");
}

namespace {
// Struct_14124b440_u5: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14124b440_u5 {
    unsigned long long unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
    void* unk18;  // 18
    unsigned char _pad_20[0x8];
    unsigned int unk28;                 // 28
    unsigned int unk2C;                 // 2C
    void* unk30;                        // 30
    unsigned char _pad_38[0x8];
    unsigned int unk40;  // 40
    unsigned char _pad_44[0x4];
    void* unk48;  // 48
    unsigned char _pad_50[0x8];
    unsigned int unk58;  // 58
    unsigned char _pad_5C[0x4];
};
static_assert(sizeof(Struct_14124b440_u5) == 0x60, "Struct_14124b440_u5 layout");
}

namespace {
struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};
struct Pool;
}

extern "C" {
extern char vtbl_1417e1408[];
extern char vtbl_1417e16e8[];
extern char vtbl_1417fffb8[];
extern char vtbl_141acbd08[];
extern char DAT_1420d3fec[];
extern float DAT_1420d4d68;
extern float DAT_1420d4d80;
extern volatile long DAT_14331c620;
extern MemoryManager DAT_14369a810;
extern volatile int DAT_14369ac98;
struct MemoryManager;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);
char* BSTArrayBase_ctor(char* a);
char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);
unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);
char* BSTArrayHeapAllocator_ctor(char* a);
bool BSTArrayHeapAllocator_Allocate(void** arr, unsigned want, int elemSize);
bool sub_140ce0d50(void** arr, unsigned want, unsigned front, unsigned gap, unsigned tail, unsigned elemSz);
void BSCRC32_CRC_4Bytes(unsigned* out, unsigned long long key);
void sub_1411df610(char* a1);
void sub_1411e6540(void* a1, void* a2, void* a3, void* a4);
bool sub_1411f27c0(float* a1, float** a2, float a3, float a4);
long long sub_14124e170(char* a1);
bool sub_14124f4e0(void* self, unsigned short* a2, unsigned short* a3);
char* sub_14124fd30(Pool** a1, long long a2, long long a3, int a4);
void* BSNavmeshObstacleUndoData_delete(char* a1, char a2);

void BSTScatterTable_Insert_bfd30(void* a1, void* a2, void* a3, void* a4);
void BSTArray_Resize_c0f60(void* a1, unsigned int a2);
void BSNavmesh_AddTrianglesToGrid(void* a1, unsigned short a2, unsigned short a3);
void BSNavmesh_AddObstacleUndoData(void* a1, void* a2);
void sub_14124cd60(void* a1, void* a2);
void NavMeshInfo_BuildEdgeList(void* a1);
void BuildNavcutQuad(void* a1);
void NavMeshGenerator_SplitIntersectingEdges(void* a1);
void sub_14124e3c0(void* a1);
bool NavMesh_CreateTrianglesFromOpenEdges(void* a1);
void sub_14124eef0(void* a1, void* a2);

__declspec(dllimport) int* _errno(void);
__declspec(dllimport) void _invalid_parameter_noinfo(void);
}

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope() {
        *slot = old;
    }
};

// Drops one reference; the last release calls the object's vtable slot 1 (destroy).
__forceinline void ReleaseRef(volatile long* obj) {
    if (obj && _InterlockedExchangeAdd(obj + 2, -1) == 1) {
        ((NiRefObject*)obj)->DeleteThis();
    }
}
}

extern "C" bool sub_14124b440(Struct_14124e3c0* a1, uint64_t a2, volatile long** a3, Opaque_1411e5ef0_ctxC* a4) {
    // TLS allocation tag 0x4C for the whole call; restored on return
    TagScope tlsScope(0x4C);

    a1->unk40 = a2;
    volatile long* oldRef = (volatile long*)a1->unk48;
    volatile long* newRef = *a3;
    if (oldRef != newRef) {
        if (newRef)
            _InterlockedIncrement(newRef + 2);
        a1->unk48 = (uint64_t)newRef;
        ReleaseRef(oldRef);
    }

    uint32_t zero = 0;
    if (a1->unk10)
        a1->unk20 = 0;

    // pool0: free-list of 0x5000-byte blocks, items of 0x50 bytes
    Struct_14124b440_pool1* pool0 = (Struct_14124b440_pool1*)a1->unk00;
    unsigned long long* pHead0 = (unsigned long long*)&pool0->unk08[0];
    Struct_14124b440_cur0* cur0;
    if (pool0->unk38) {
        do {
            volatile long* itemRef = *(volatile long**)&((Struct_14124b440_unk30*)pool0->unk30)->unk28;
            ReleaseRef(itemRef);
            pool0->unk30 += 0x50;
            uint64_t* blockEnd = (uint64_t*)(*pHead0 + 0x5000);
            if (pool0->unk30 < (uint64_t)blockEnd) {
                cur0 = (Struct_14124b440_cur0*)*pHead0;
            } else {
                cur0 = (Struct_14124b440_cur0*)*blockEnd;
                if (*pHead0 == pool0->unk18) {
                    pool0->unk28 = 0;
                    pool0->unk30 = 0;
                    pool0->unk10 = (uint64_t)pHead0;
                    pool0->unk18 = 0;
                } else {
                    pool0->unk30 = (uint64_t)cur0;
                }
                *blockEnd = pool0->unk20;
                pool0->unk20 = *pHead0;
                *pHead0 = (uint64_t)cur0;
            }
        } while (--(pool0->unk38) != 0);
    } else {
        cur0 = (Struct_14124b440_cur0*)*pHead0;
    }
    while (cur0) {
        uint64_t next0 = cur0->unk5000;
        if ((uint64_t)cur0 == pool0->unk18) {
            pool0->unk28 = 0;
            pool0->unk30 = 0;
            pool0->unk10 = (uint64_t)pHead0;
            pool0->unk18 = 0;
        } else {
            pool0->unk30 = next0;
        }
        cur0->unk5000 = pool0->unk20;
        pool0->unk20 = *pHead0;
        *pHead0 = next0;
        cur0 = (Struct_14124b440_cur0*)next0;
    }
    pool0->unk10 = (uint64_t)pHead0;
    pool0->unk18 = 0;
    pool0->unk28 = 0;
    pool0->unk30 = 0;

    // pool1: same recycling scheme with 8-byte items in 0x800-byte blocks
    Struct_14124b440_pool1* pool1 = (Struct_14124b440_pool1*)a1->unk08;
    unsigned long long* pHead1 = (unsigned long long*)&pool1->unk08[0];
    Struct_14124b440_cur1* cur1;
    if (pool1->unk38) {
        do {
            pool1->unk30 += 8;
            uint64_t* blockEnd = (uint64_t*)(*pHead1 + 0x800);
            if (pool1->unk30 < (uint64_t)blockEnd) {
                cur1 = (Struct_14124b440_cur1*)*pHead1;
            } else {
                cur1 = (Struct_14124b440_cur1*)*blockEnd;
                if (*pHead1 == pool1->unk18) {
                    pool1->unk28 = 0;
                    pool1->unk30 = 0;
                    pool1->unk10 = (uint64_t)pHead1;
                    pool1->unk18 = 0;
                } else {
                    pool1->unk30 = (uint64_t)cur1;
                }
                *blockEnd = pool1->unk20;
                pool1->unk20 = *pHead1;
                *pHead1 = (uint64_t)cur1;
            }
        } while (--(pool1->unk38) != 0);
    } else {
        cur1 = (Struct_14124b440_cur1*)*pHead1;
    }
    while (cur1) {
        uint64_t next1 = cur1->unk800;
        if ((uint64_t)cur1 == pool1->unk18) {
            pool1->unk28 = 0;
            pool1->unk30 = 0;
            pool1->unk10 = (uint64_t)pHead1;
            pool1->unk18 = 0;
        } else {
            pool1->unk30 = next1;
        }
        cur1->unk800 = pool1->unk20;
        pool1->unk20 = *pHead1;
        *pHead1 = next1;
        cur1 = (Struct_14124b440_cur1*)next1;
    }
    pool1->unk10 = (uint64_t)pHead1;
    pool1->unk18 = 0;
    pool1->unk28 = 0;
    pool1->unk30 = 0;

    Struct_14124b440_arrA8* arr5 = (Struct_14124b440_arrA8*)((uint64_t*)a1 + 5);
    if (arr5->unk00)
        a1->unk38 = 0;

    // Allocate the 0xC0-byte undo record and initialise its two allocator arrays
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    BSNavmeshObstacleUndoData* undoData = (BSNavmeshObstacleUndoData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xC0, 0, false);
    if (undoData) {
        *(void**)undoData = vtbl_1417fffb8;
        undoData->_refCount = 0;
        _InterlockedIncrement(&NiRefObject_ms_uiObjects);
        *(void**)undoData = vtbl_141acbd08;
        undoData->navmeshObstacleData = 0;

        Struct_14124b440_a30* a30 = (Struct_14124b440_a30*)&undoData->touchedTriangles;
        BSTArrayHeapAllocator_ctor((char*)a30);
        BSTArrayBase_ctor((char*)&a30->unk10);
        a30->unk10 = 0;
        {
            IAllocatorFunctor fn1 = {vtbl_1417e16e8, (char*)a30};
            BSTArrayBase_InitialReserve(&a30->unk10, (void***)&fn1, 0x20, 2);
            fn1.vtbl = vtbl_1417e1408;
        }

        Struct_14124b440_a48* a48 = (Struct_14124b440_a48*)&undoData->savedTriangleLinks;
        BSTArrayHeapAllocator_ctor((char*)a48);
        BSTArrayBase_ctor((char*)&a48->unk10);
        a48->unk10 = 0;
        {
            IAllocatorFunctor fn2 = {vtbl_1417e16e8, (char*)a48};
            BSTArrayBase_InitialReserve(&a48->unk10, (void***)&fn2, 0x20, 0xC);
            fn2.vtbl = vtbl_1417e1408;
        }

        *(uint64_t*)&undoData->savedObstacleMap[4] = 0;
        *(uint32_t*)&undoData->savedObstacleMap[12] = 0;
        *(void**)&undoData->savedObstacleMap[16] = BSTScatterTableKernel_QTerminatorAddr_deadbeef_20;
        *(uint64_t*)&undoData->savedObstacleMap[32] = 0;

        Struct_14124b440_a90* a90 = (Struct_14124b440_a90*)&undoData->replacedBorderEdges;
        BSTArrayHeapAllocator_ctor((char*)a90);
        BSTArrayBase_ctor((char*)&a90->unk10);

        Struct_14124b440_aa8* aa8 = (Struct_14124b440_aa8*)&undoData->addedDisabledLinks;
        BSTArrayHeapAllocator_ctor((char*)aa8);
        BSTArrayBase_ctor((char*)&aa8->unk10);

        undoData->applyState = 0;
    } else {
        undoData = nullptr;
    }
    a1->unk50 = undoData;

    // Build the obstacle cut from the default bounds (3 x 5.0f)
    uint32_t bounds[3] = {0x40A00000, 0x40A00000, 0x40A00000};
    sub_1411e6540((void*)a1->unk40, a3, bounds, &undoData->touchedTriangles);

    Struct_14124b440_u5* u = (Struct_14124b440_u5*)(*(uint64_t*)&a1->unk50);
    uint32_t count40 = u->unk40;
    bool result = (count40 != 0);
    if (!count40)
        goto cleanup;

    u->unk10 = 1;
    {
        // Swap the held reference at undo+0x18 to the new one
        Struct_14124b440_u5* u2 = (Struct_14124b440_u5*)(*(uint64_t*)&a1->unk50);
        volatile long* rNew = *a3;
        volatile long* rOld = (volatile long*)u2->unk18;
        if (rOld != rNew) {
            if (rNew)
                _InterlockedIncrement(rNew + 2);
            *(volatile long**)&u2->unk18 = rNew;
            ReleaseRef(rOld);
        }
    }

    a1->unk50->originalVertexCount = ((Struct_14124b440_unk40*)a1->unk40)->unk20;
    *(uint32_t*)&a1->unk50->originalTriangleCount = ((Struct_14124b440_unk40*)a1->unk40)->unk38;

    {
        // Max of the 3-bit field at triangle +0xC bits 13..15 over both index lists
        uint32_t maxVal = 0;
        Struct_14124b440_u5* u3 = (Struct_14124b440_u5*)(*(uint64_t*)&a1->unk50);
        if (u3->unk40) {
            uint16_t* pIdx = (uint16_t*)u3->unk30;
            uint64_t tris = ((Struct_14124b440_unk40*)a1->unk40)->unk28;
            uint64_t n = u3->unk40;
            do {
                uint32_t prev = maxVal;
                maxVal = (*(uint32_t*)&((Struct_14124b440_unk28_el*)tris)[(*pIdx)].unk0C >> 13) & 7;
                if (prev > maxVal)
                    maxVal = prev;
                ++pIdx;
                --n;
            } while (n);
        }
        if (u3->unk58) {
            uint16_t* pIdx = (uint16_t*)u3->unk48;
            uint64_t tris = ((Struct_14124b440_unk40*)a1->unk40)->unk28;
            uint64_t n = u3->unk58;
            do {
                uint32_t prev = maxVal;
                maxVal = (*(uint32_t*)&((Struct_14124b440_unk28_el*)tris)[(*pIdx)].unk0C >> 13) & 7;
                if (prev > maxVal)
                    maxVal = prev;
                pIdx += 6;
                --n;
            } while (n);
        }
        a1->unk58 = maxVal;
        sub_14124cd60(a1, &u3->unk48);
    }

    // Mark every triangle in the cut list with flag 0x20
    for (uint32_t i = 0; i < a1->unk50->touchedTriangles.size; ++i) {
        uint16_t* pArr = *(uint16_t**)&a1->unk50->touchedTriangles.data;
        uint64_t tris = ((Struct_14124b440_unk40*)a1->unk40)->unk28;
        Struct_14124b440_tri* tri = (Struct_14124b440_tri*)(tris + ((uint64_t)pArr[i] << 4));
        tri->unk0C |= 0x20u;
    }

    NavMeshInfo_BuildEdgeList(a1);
    BuildNavcutQuad(a1);
    NavMeshGenerator_SplitIntersectingEdges(a1);

    // Flag edges whose vertex lies within the tolerance band
    for (uint32_t j = 0; j < a1->unk20; ++j) {
        uint16_t* elem = ((uint16_t**)a1->unk10)[j];
        float* vtx = (float*)&((Struct_14124b440_a0_el*)(((Struct_14124b440_unk40*)a1->unk40)->unk10))[(*elem)];
        if (sub_1411f27c0(vtx, (float**)&a1->unk48, fMaxHeightFromNavmeshToObstacleBoxBottom_Pathfinding, fMaxHeightFromObstacleBoxToToNavmesh_Pathfinding)) {
            ((Struct_14124b440_j*)(((uint64_t*)a1->unk10)[j]))->unk06 = 1;
        }
    }

    sub_14124e170((char*)a1);

    {
        // Pairwise pass: for each flagged item, pair it with unflagged neighbours
        uint32_t total = a1->unk20;
        for (uint32_t i = 0; i < total; ++i) {
            Struct_14124b440_itemA* itemA = (Struct_14124b440_itemA*)((uint8_t**)a1->unk10)[i];
            if (itemA->unk02) {
                for (uint32_t j = 0; j < total; ++j) {
                    Struct_14124b440_itemB* itemB = (Struct_14124b440_itemB*)((uint8_t**)a1->unk10)[j];
                    if (!itemB->unk06 && (itemB->unk03 || itemB->unk04)) {
                        if (sub_14124f4e0(a1, (unsigned short*)itemA, (unsigned short*)itemB)) {
                            char* created = sub_14124fd30((Pool**)a1, (long long)itemA, (long long)itemB, 0);
                            IAllocatorFunctor fn = {vtbl_1417e16e8, (uint64_t*)arr5};
                            unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)arr5 + 4, &fn, arr5->unk08, 8);
                            fn.vtbl = vtbl_1417e1408;
                            if (idx != 0xFFFFFFFFu) {
                                ((char**)arr5->unk00)[idx] = created;
                            }
                        }
                    }
                    total = a1->unk20;
                }
            }
        }
    }

    result = NavMesh_CreateTrianglesFromOpenEdges(a1);
    if (!result) {
        TagScope innerTls(0x4C);
        BSTArray_Resize_c0f60((void*)(a1->unk40 + 0x10), a1->unk50->originalVertexCount);
        uint32_t want = *(uint32_t*)&a1->unk50->originalTriangleCount;
        Struct_14124b440_nav* nav = (Struct_14124b440_nav*)a1->unk40;
        if (!want || want == nav->unk38 || want <= nav->unk30 ||
            (nav->unk30
                 ? sub_140ce0d50((void**)&nav->unk28[0], want, nav->unk38, 0, 0, 0x10)
                 : BSTArrayHeapAllocator_Allocate((void**)&nav->unk28[0], want, 0x10))) {
            nav->unk38 = want;
        }
        // Clear the cut flag (0x20) on the triangles of the cut list
        for (uint32_t i = 0; i < a1->unk50->touchedTriangles.size; ++i) {
            uint16_t idx = ((uint16_t*)(*(uint64_t*)&a1->unk50->touchedTriangles.data))[i];
            *(uint32_t*)&((Struct_14124b440_unk28_el*)(((Struct_14124b440_unk40*)a1->unk40)->unk28))[idx].unk0C &= ~0x20u;
        }
    } else {
        sub_14124e3c0(a1);
        NavMesh_CreateTrianglesFromOpenEdges(a1);

        // Unlink shared edges between the two triangles of each edge record
        for (uint32_t k = 0; k < a1->unk38; ++k) {
            uint16_t* edge = ((uint16_t**)arr5->unk00)[k];
            uint16_t t0 = edge[8];
            if (t0 != 0xFFFF) {
                uint16_t t1 = edge[9];
                if (t1 != 0xFFFF) {
                    uint16_t e0 = edge[10];
                    Struct_14124b440_tri0* tri0 = (Struct_14124b440_tri0*)(((Struct_14124b440_unk40*)a1->unk40)->unk28 + ((uint64_t)t0 << 4));
                    tri0->unk0C &= ~(1u << e0);
                    ((uint16_t*)((Struct_14124b440_tri0_h*)tri0)->unk06)[e0] = 0xFFFF;
                    ((uint16_t*)((Struct_14124b440_tri0_h*)tri0)->unk06)[e0] = t1;

                    uint16_t* edge2 = ((uint16_t**)arr5->unk00)[k];
                    uint16_t t0_2 = edge2[8];
                    uint16_t e1 = edge2[11];
                    Struct_14124b440_tri1* tri1 = (Struct_14124b440_tri1*)(((Struct_14124b440_unk40*)a1->unk40)->unk28 + ((uint64_t)edge2[9] << 4));
                    tri1->unk0C &= ~(1u << e1);
                    ((uint16_t*)((Struct_14124b440_tri1_h*)tri1)->unk06)[e1] = 0xFFFF;
                    ((uint16_t*)((Struct_14124b440_tri1_h*)tri1)->unk06)[e1] = t0_2;
                }
            }
        }

        // Clear adjacency links to triangles that carry the cut flag
        BSNavmeshObstacleUndoData* u4 = a1->unk50;
        for (uint32_t m = 0; m < u4->savedTriangleLinks.size; ++m, u4 = a1->unk50) {
            uint64_t p48 = (uint64_t)u4->savedTriangleLinks.data;
            uint64_t tris = ((Struct_14124b440_unk40*)a1->unk40)->unk28;
            uint16_t idx = *(uint16_t*)&((Struct_14124b440_p48_el*)p48)[m].unk00;
            Struct_14124b440_tri* tri = (Struct_14124b440_tri*)&((Struct_14124b440_unk28_el*)tris)[idx];
            uint32_t flags = tri->unk0C;
            if (!(flags & 1)) {
                uint16_t adj0 = tri->unk06;
                if (adj0 != 0xFFFF && (*(uint32_t*)&((Struct_14124b440_unk28_el*)tris)[adj0].unk0C & 0x20)) {
                    flags &= ~1u;
                    tri->unk0C = flags;
                    tri->unk06 = 0xFFFF;
                    flags = tri->unk0C;
                }
            }
            if (!(flags & 2)) {
                uint16_t adj1 = tri->unk08;
                if (adj1 != 0xFFFF && (*(uint32_t*)&((Struct_14124b440_unk28_el*)(((Struct_14124b440_unk40*)a1->unk40)->unk28))[adj1].unk0C & 0x20)) {
                    flags &= ~2u;
                    tri->unk0C = flags;
                    tri->unk08 = 0xFFFF;
                    flags = tri->unk0C;
                }
            }
            if (!(flags & 4)) {
                uint16_t adj2 = tri->unk0A;
                if (adj2 != 0xFFFF && (*(uint32_t*)&((Struct_14124b440_unk28_el*)(((Struct_14124b440_unk40*)a1->unk40)->unk28))[adj2].unk0C & 0x20)) {
                    flags &= ~4u;
                    tri->unk0C = flags;
                    tri->unk0A = 0xFFFF;
                }
            }
        }

        sub_14124eef0(a1, a4);

        ((Struct_14124e3c0_unk50*)a1->unk50)->unk24 = ((Struct_14124b440_unk40*)a1->unk40)->unk20 - a1->unk50->originalVertexCount;
        a1->unk50->addedTriangleCount = ((Struct_14124b440_unk40*)a1->unk40)->unk38 - *(uint32_t*)&a1->unk50->originalTriangleCount;

        // Stamp the 3-bit field (bits 13..15) of newly added triangles with a clamped counter
        Struct_14124b440_u5* u5 = (Struct_14124b440_u5*)(*(uint64_t*)&a1->unk50);
        for (uint32_t idx = u5->unk28; idx < u5->unk28 + u5->unk2C; ++idx, u5 = (Struct_14124b440_u5*)(*(uint64_t*)&a1->unk50)) {
            uint16_t val = *(uint16_t*)&a1->unk58 + 1;
            if (val > 7)
                val = 7;
            Struct_14124b440_tri* tri = (Struct_14124b440_tri*)&((Struct_14124b440_unk28_el*)(((Struct_14124b440_unk40*)a1->unk40)->unk28))[(uint16_t)idx];
            tri->unk0C = (tri->unk0C & 0xFFFF1FFFu) | ((uint32_t)val << 13);
        }

        for (uint32_t m = 0; m < u5->unk58; ++m, u5 = (Struct_14124b440_u5*)(*(uint64_t*)&a1->unk50)) {
            uint64_t p48 = (uint64_t)u5->unk48;
            uint64_t tris = ((Struct_14124b440_unk40*)a1->unk40)->unk28;
            uint16_t idx = *(uint16_t*)&((Struct_14124b440_p48_el*)p48)[m].unk00;
            Struct_14124b440_tri* tri = (Struct_14124b440_tri*)&((Struct_14124b440_unk28_el*)tris)[idx];
            uint32_t flags = tri->unk0C;
            uint16_t val = ((flags >> 13) & 7) + 1;
            if (val > 7)
                val = 7;
            tri->unk0C = (flags & 0xFFFF1FFFu) | ((uint32_t)val << 13);
        }

        // Per-key pass over the hash map at nav+0xE8: look up, release, and erase the entry
        for (uint32_t n = 0; n < u5->unk40; ++n, u5 = (Struct_14124b440_u5*)(*(uint64_t*)&a1->unk50)) {
            uint16_t key = ((uint16_t*)u5->unk30)[n];
            volatile long* heldRef = nullptr;
            Struct_14124b440_map2* map = (Struct_14124b440_map2*)((Struct_14124b440_unk40*)a1->unk40)->unkE8;
            unsigned hash1 = 0;
            BSCRC32_CRC_4Bytes(&hash1, key);
            uint64_t table = map->unk28;
            if (table) {
                Struct_14124b440_entry* entry = &((Struct_14124b440_entry*)table)[(hash1 & (map->unk0C - 1))];
                if (entry->unk10 != 0) {
                    while (true) {
                        if (entry->unk00 == key) {
                            volatile long* foundRef = (volatile long*)entry->unk08;
                            if (foundRef) {
                                _InterlockedIncrement(foundRef + 2);
                                heldRef = foundRef;
                            }
                            uint64_t dummyOut1 = 0;
                            BSTScatterTable_Insert_bfd30((void*)&a1->unk50->savedObstacleMap[0], &key, &heldRef, &dummyOut1);

                            Struct_14124b440_map2* map2 = (Struct_14124b440_map2*)((Struct_14124b440_unk40*)a1->unk40)->unkE8;
                            unsigned hash2 = 0;
                            BSCRC32_CRC_4Bytes(&hash2, key);
                            uint64_t table2 = map2->unk28;
                            if (table2) {
                                Struct_14124b440_cur* cur = &((Struct_14124b440_cur*)table2)[(hash2 & (map2->unk0C - 1))];
                                if (cur->unk10 != 0) {
                                    Struct_14124b440_prev* prev = 0;
                                    while (cur->unk00 != key) {
                                        prev = (Struct_14124b440_prev*)cur;
                                        cur = (Struct_14124b440_cur*)cur->unk10;
                                        if ((uint64_t)cur == map2->unk18)
                                            goto after_remove;
                                    }
                                    Struct_14124b440_next* next = (Struct_14124b440_next*)cur->unk10;
                                    uint64_t sentinel = map2->unk18;
                                    if ((uint64_t)next == sentinel) {
                                        if (prev)
                                            prev->unk10 = sentinel;
                                        cur->unk10 = 0;
                                        ReleaseRef((volatile long*)cur->unk08);
                                    } else {
                                        cur->unk10 = 0;
                                        ReleaseRef((volatile long*)cur->unk08);
                                        if (next) {
                                            *(__m128i*)cur = _mm_loadu_si128((const __m128i*)next);
                                            cur->unk10 = next->unk10;
                                        } else {
                                            *(uint64_t*)cur = 0;
                                            cur->unk08 = 0;
                                            cur->unk10 = 0;
                                            *_errno() = 0x16;
                                            _invalid_parameter_noinfo();
                                        }
                                        next->unk10 = 0;
                                    }
                                    ++(map2->unk10);
                                }
                            }
                            break;
                        }
                        entry = entry->unk10;
                        if ((uint64_t)entry == map->unk18)
                            break;
                    }
                }
            }
        after_remove:
            ReleaseRef(heldRef);
        }

        for (uint32_t idx = u5->unk28; idx < u5->unk28 + u5->unk2C; ++idx, u5 = (Struct_14124b440_u5*)(*(uint64_t*)&a1->unk50)) {
            uint16_t k = idx;
            uint64_t dummyOut2 = 0;
            BSTScatterTable_Insert_bfd30((void*)(((Struct_14124b440_unk40*)a1->unk40)->unkE8 + 8), &k, &a1->unk48, &dummyOut2);
        }

        uint32_t addedCount = u5->unk2C;
        if (addedCount) {
            uint16_t startIdx = *(uint16_t*)&u5->unk28;
            BSNavmesh_AddTrianglesToGrid((void*)a1->unk40, startIdx, startIdx + addedCount - 1);
        }

        sub_1411df610((char*)a1->unk40);

        // Append flagged items to the two index arrays (nav+0xF0 and undo+0xA8)
        for (uint32_t i = 0; i < a1->unk20; ++i) {
            uint16_t* item = ((uint16_t**)a1->unk10)[i];
            if (((Struct_14124b440_item*)item)->unk02) {
                Struct_14124b440_arrA8* arrF0 = (Struct_14124b440_arrA8*)(a1->unk40 + 0xF0);
                IAllocatorFunctor fn1 = {vtbl_1417e16e8, (void*)arrF0};
                unsigned idx1 = BSTArrayBase_AddUninitialized((unsigned*)((uint64_t)arrF0 + 0x10), &fn1, arrF0->unk08, 2);
                fn1.vtbl = vtbl_1417e1408;
                if (idx1 != 0xFFFFFFFFu) {
                    ((uint16_t*)arrF0->unk00)[idx1] = *item;
                }

                uint16_t* item2 = ((uint16_t**)a1->unk10)[i];
                Struct_14124b440_arrA8* arrA8 = (Struct_14124b440_arrA8*)&a1->unk50->addedDisabledLinks.data;
                IAllocatorFunctor fn2 = {vtbl_1417e16e8, (void*)arrA8};
                unsigned idx2 = BSTArrayBase_AddUninitialized((unsigned*)((uint64_t)arrA8 + 0x10), &fn2, arrA8->unk08, 2);
                fn2.vtbl = vtbl_1417e1408;
                if (idx2 != 0xFFFFFFFFu) {
                    ((uint16_t*)arrA8->unk00)[idx2] = *item2;
                }
            }
        }

        BSNavmesh_AddObstacleUndoData((void*)a1->unk40, (void*)(*(uint64_t*)&a1->unk50));
    }

cleanup:
    // Cut was rejected: destroy the undo record via vtable slot 0 (delete flag 1)
    if (!result) {
        Struct_14124b440_u5* obj = (Struct_14124b440_u5*)(*(uint64_t*)&a1->unk50);
        if (obj) {
            ((PolymorphicObject*)obj)->DeletingDtor(1);
        }
    }
    return result;
}
