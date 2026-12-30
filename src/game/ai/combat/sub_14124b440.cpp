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
    unsigned char edgeLinks[0x8];  // 06  src: GUESS (medium)
};
}

namespace {
// Struct_14124b440_tri1_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14124b440_tri1_h {
    unsigned char _pad_0[0x6];
    unsigned char edgeLinks[0x8];  // 06  src: GUESS (medium)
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
    unsigned char indices[0xC];           // 00  src: GUESS (medium)
    unsigned int flags;                 // 0C  src: GUESS (medium)
};
}

namespace {
// Struct_14124b440_a0_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14124b440_a0_el {
    unsigned char position[0xC];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_14124b440_j: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14124b440_j {
    unsigned char _pad_0[0x6];
    unsigned char isInsideBox;  // 06  src: GUESS (medium)
};
}

namespace {
// Struct_14124b440_p48_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14124b440_p48_el {
    unsigned short triangleIndex;               // 00  src: GUESS (medium)
    unsigned char _pad_2[0xA];          // 02
};
}

namespace {
// Struct_14124b440_item: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14124b440_item {
    unsigned char _pad_0[0x2];
    signed char isBlocked;  // 02  src: GUESS (low)
};
}

namespace {
// Struct_14124b440_a90: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14124b440_a90 {
    unsigned char _pad_0[0x10];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14124b440_a90) == 0x18, "Struct_14124b440_a90 layout");
}

namespace {
// Struct_14124b440_aa8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14124b440_aa8 {
    unsigned char _pad_0[0x10];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14124b440_aa8) == 0x18, "Struct_14124b440_aa8 layout");
}

namespace {
// Struct_14124b440_unk30: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14124b440_unk30 {
    unsigned char _pad_0[0x28];
    void* heldRef;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_14124b440_unk30) == 0x30, "Struct_14124b440_unk30 layout");
}

namespace {
// Struct_14124b440_unk40: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14124b440_unk40 {
    unsigned char _pad_0[0x10];
    unsigned long long vertices;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned int vertexCount;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
    unsigned long long triangles;  // 28  src: GUESS (medium)
    unsigned char _pad_30[0x8];
    unsigned int triangleCount;  // 38  src: GUESS (medium)
    unsigned char _pad_3C[0xAC];
    unsigned long long triangleToObstacleMap;  // E8  src: GUESS (low) (field of BSNavmesh)
};
static_assert(sizeof(Struct_14124b440_unk40) == 0xF0, "Struct_14124b440_unk40 layout");
}

namespace {
// Struct_14124b440_tri: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14124b440_tri {
    unsigned char _pad_0[0x6];
    unsigned short linkFirst;               // 06  src: GUESS (medium)
    unsigned short linkSecond;               // 08  src: GUESS (medium)
    unsigned short linkThird;               // 0A  src: GUESS (medium)
    unsigned int flags;                 // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_14124b440_tri) == 0x10, "Struct_14124b440_tri layout");
}

namespace {
// Struct_14124b440_prev: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14124b440_prev {
    unsigned char _pad_0[0x10];
    unsigned long long sentinel;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14124b440_prev) == 0x18, "Struct_14124b440_prev layout");
}

namespace {
// Struct_14124b440_a30: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14124b440_a30 {
    unsigned char _pad_0[0x10];
    unsigned int count;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14124b440_a30) == 0x14, "Struct_14124b440_a30 layout");
}

namespace {
// Struct_14124b440_a48: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14124b440_a48 {
    unsigned char _pad_0[0x10];
    unsigned int count;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14124b440_a48) == 0x14, "Struct_14124b440_a48 layout");
}

namespace {
// Struct_14124b440_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14124b440_cur {
    unsigned short key;  // 00  src: GUESS (medium)
    unsigned char _pad_2[0x6];
    void* obstacle;                        // 08  src: GUESS (low)
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14124b440_cur) == 0x18, "Struct_14124b440_cur layout");
}

namespace {
// Struct_14124b440_cur0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14124b440_cur0 {
    unsigned char _pad_0[0x5000];
    unsigned long long blockEnd;  // 5000  src: GUESS (medium)
};
static_assert(sizeof(Struct_14124b440_cur0) == 0x5008, "Struct_14124b440_cur0 layout");
}

namespace {
// Struct_14124b440_cur1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14124b440_cur1 {
    unsigned char _pad_0[0x800];
    unsigned long long blockEnd;  // 800  src: GUESS (medium)
};
static_assert(sizeof(Struct_14124b440_cur1) == 0x808, "Struct_14124b440_cur1 layout");
}

namespace {
// Struct_14124b440_next: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14124b440_next {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14124b440_next) == 0x18, "Struct_14124b440_next layout");
}

namespace {
// Struct_14124b440_tri0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14124b440_tri0 {
    unsigned char _pad_0[0xC];
    unsigned int flags;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_14124b440_tri0) == 0x10, "Struct_14124b440_tri0 layout");
}

namespace {
// Struct_14124b440_tri1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14124b440_tri1 {
    unsigned char _pad_0[0xC];
    unsigned int flags;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_14124b440_tri1) == 0x10, "Struct_14124b440_tri1 layout");
}
struct MemoryManager;

// Opaque_1411e5ef0_ctxC: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411e5ef0_ctxC;

namespace {
// Struct_14124b440_arrA8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14124b440_arrA8 {
    unsigned long long entries;           // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14124b440_arrA8) == 0x10, "Struct_14124b440_arrA8 layout");
}

namespace {
// Struct_14124b440_itemA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14124b440_itemA {
    unsigned char _pad_0[0x2];
    unsigned char isBlocked;  // 02  src: GUESS (low)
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
    unsigned char isInsideBox;  // 06  src: GUESS (medium)
    unsigned char _pad_7[0x1];
};
static_assert(sizeof(Struct_14124b440_itemB) == 0x8, "Struct_14124b440_itemB layout");
}

namespace {
// Struct_14124b440_nav: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14124b440_nav {
    unsigned char _pad_0[0x28];
    unsigned char triangles[0x8];  // +28  src: GUESS (low) (field of BSNavmesh)
    unsigned int triangleCapacity;  // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
    unsigned int want;  // 38  src: GUESS (low)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_14124b440_nav) == 0x40, "Struct_14124b440_nav layout");
}

namespace {
// Struct_14124b440_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14124b440_entry {
    unsigned short key;  // 00  src: GUESS (medium)
    unsigned char _pad_2[0x6];
    void* foundRef;                        // 08  src: GUESS (low)
    Struct_14124b440_entry* next;      // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14124b440_entry) == 0x18, "Struct_14124b440_entry layout");
}

namespace {
// Struct_14124b440_pool1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14124b440_pool1 {
    unsigned char _pad_0[0x8];
    unsigned char headBlock[0x8];  // +08  src: GUESS (medium)
    unsigned long long headSlot;           // 10  src: GUESS (medium)
    unsigned long long reservedBlock;           // 18  src: GUESS (low)
    unsigned long long blockEnd;           // 20  src: GUESS (low)
    unsigned long long unk28;           // 28
    unsigned long long readCursor;           // 30  src: GUESS (medium)
    unsigned int count;                 // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_14124b440_pool1) == 0x40, "Struct_14124b440_pool1 layout");
}

namespace {
// Struct_14124b440_map2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14124b440_map2 {
    unsigned char _pad_0[0xC];
    unsigned int capacity;                 // 0C  src: GUESS (medium)
    unsigned int freeCount;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned long long sentinel;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x8];
    unsigned long long table;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_14124b440_map2) == 0x30, "Struct_14124b440_map2 layout");
}

namespace {
// Struct_14124b440_u5: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14124b440_u5 {
    unsigned long long unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned int applyState;  // 10  src: GUESS (low) (field of BSNavmeshObstacleUndoData)
    unsigned char _pad_14[0x4];
    void* navmeshObstacleData;  // 18  src: GUESS (low) (field of BSNavmeshObstacleUndoData)
    unsigned char _pad_20[0x8];
    unsigned int index;                 // 28  src: GUESS (low)
    unsigned int addedCount;                 // 2C  src: GUESS (low)
    void* touchedTriangles;                        // 30  src: GUESS (medium)
    unsigned char _pad_38[0x8];
    unsigned int touchedTriangleCount;  // 40  src: GUESS (medium)
    unsigned char _pad_44[0x4];
    void* savedTriangleLinks;  // 48  src: GUESS (medium)
    unsigned char _pad_50[0x8];
    unsigned int savedTriangleLinkCount;  // 58  src: GUESS (medium)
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
extern int DAT_14369ac98;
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
bool IsPointInBox(float* a1, float** a2, float a3, float a4);
long long sub_14124e170(char* a1);
bool BSNavmeshObstacleCutter_CheckPotentialEdgeAgainstRunningEdgeList(void* self, unsigned short* a2, unsigned short* a3);
char* BSNavmeshObstacleCutter_CreateEdge(Pool** a1, long long a2, long long a3, int a4);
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

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_14124b440(Struct_14124e3c0* cutBuilder /* src: GUESS (medium) */, uint64_t navmesh /* src: GUESS (medium) */, volatile long** refSlot /* src: GUESS (medium) */, Opaque_1411e5ef0_ctxC* context /* src: GUESS (medium) */) {
    // TLS allocation tag 0x4C for the whole call; restored on return
    TagScope tlsScope(0x4C);

    cutBuilder->navmesh = navmesh;
    volatile long* oldRef = (volatile long*)cutBuilder->obstacleData;
    volatile long* newRef = *refSlot;
    if (oldRef != newRef) {
        if (newRef)
            _InterlockedIncrement(newRef + 2);
        cutBuilder->obstacleData = (uint64_t)newRef;
        ReleaseRef(oldRef);
    }

    uint32_t zero = 0;
    if (cutBuilder->cutVertices)
        cutBuilder->cutVertexCount = 0;

    // pool0: free-list of 0x5000-byte blocks, items of 0x50 bytes
    Struct_14124b440_pool1* pool0 = (Struct_14124b440_pool1*)cutBuilder->unk00;
    unsigned long long* pHead0 = (unsigned long long*)&pool0->headBlock[0];
    Struct_14124b440_cur0* cur0;
    if (pool0->count) {
        do {
            volatile long* itemRef = *(volatile long**)&((Struct_14124b440_unk30*)pool0->readCursor)->heldRef;
            ReleaseRef(itemRef);
            pool0->readCursor += 0x50;
            uint64_t* blockEnd = (uint64_t*)(*pHead0 + 0x5000);
            if (pool0->readCursor < (uint64_t)blockEnd) {
                cur0 = (Struct_14124b440_cur0*)*pHead0;
            } else {
                cur0 = (Struct_14124b440_cur0*)*blockEnd;
                if (*pHead0 == pool0->reservedBlock) {
                    pool0->unk28 = 0;
                    pool0->readCursor = 0;
                    pool0->headSlot = (uint64_t)pHead0;
                    pool0->reservedBlock = 0;
                } else {
                    pool0->readCursor = (uint64_t)cur0;
                }
                *blockEnd = pool0->blockEnd;
                pool0->blockEnd = *pHead0;
                *pHead0 = (uint64_t)cur0;
            }
        } while (--(pool0->count) != 0);
    } else {
        cur0 = (Struct_14124b440_cur0*)*pHead0;
    }
    while (cur0) {
        uint64_t next0 = cur0->blockEnd;
        if ((uint64_t)cur0 == pool0->reservedBlock) {
            pool0->unk28 = 0;
            pool0->readCursor = 0;
            pool0->headSlot = (uint64_t)pHead0;
            pool0->reservedBlock = 0;
        } else {
            pool0->readCursor = next0;
        }
        cur0->blockEnd = pool0->blockEnd;
        pool0->blockEnd = *pHead0;
        *pHead0 = next0;
        cur0 = (Struct_14124b440_cur0*)next0;
    }
    pool0->headSlot = (uint64_t)pHead0;
    pool0->reservedBlock = 0;
    pool0->unk28 = 0;
    pool0->readCursor = 0;

    // pool1: same recycling scheme with 8-byte items in 0x800-byte blocks
    Struct_14124b440_pool1* pool1 = (Struct_14124b440_pool1*)cutBuilder->unk08;
    unsigned long long* pHead1 = (unsigned long long*)&pool1->headBlock[0];
    Struct_14124b440_cur1* cur1;
    if (pool1->count) {
        do {
            pool1->readCursor += 8;
            uint64_t* blockEnd = (uint64_t*)(*pHead1 + 0x800);
            if (pool1->readCursor < (uint64_t)blockEnd) {
                cur1 = (Struct_14124b440_cur1*)*pHead1;
            } else {
                cur1 = (Struct_14124b440_cur1*)*blockEnd;
                if (*pHead1 == pool1->reservedBlock) {
                    pool1->unk28 = 0;
                    pool1->readCursor = 0;
                    pool1->headSlot = (uint64_t)pHead1;
                    pool1->reservedBlock = 0;
                } else {
                    pool1->readCursor = (uint64_t)cur1;
                }
                *blockEnd = pool1->blockEnd;
                pool1->blockEnd = *pHead1;
                *pHead1 = (uint64_t)cur1;
            }
        } while (--(pool1->count) != 0);
    } else {
        cur1 = (Struct_14124b440_cur1*)*pHead1;
    }
    while (cur1) {
        uint64_t next1 = cur1->blockEnd;
        if ((uint64_t)cur1 == pool1->reservedBlock) {
            pool1->unk28 = 0;
            pool1->readCursor = 0;
            pool1->headSlot = (uint64_t)pHead1;
            pool1->reservedBlock = 0;
        } else {
            pool1->readCursor = next1;
        }
        cur1->blockEnd = pool1->blockEnd;
        pool1->blockEnd = *pHead1;
        *pHead1 = next1;
        cur1 = (Struct_14124b440_cur1*)next1;
    }
    pool1->headSlot = (uint64_t)pHead1;
    pool1->reservedBlock = 0;
    pool1->unk28 = 0;
    pool1->readCursor = 0;

    Struct_14124b440_arrA8* arr5 = (Struct_14124b440_arrA8*)((uint64_t*)cutBuilder + 5);
    if (arr5->entries)
        cutBuilder->edgeCount = 0;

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

        Struct_14124b440_a30* triangleIndices = (Struct_14124b440_a30*)&undoData->touchedTriangles;
        BSTArrayHeapAllocator_ctor((char*)triangleIndices);
        BSTArrayBase_ctor((char*)&triangleIndices->count);
        triangleIndices->count = 0;
        {
            IAllocatorFunctor triangleAllocator = {vtbl_1417e16e8, (char*)triangleIndices};
            BSTArrayBase_InitialReserve(&triangleIndices->count, (void***)&triangleAllocator, 0x20, 2);
            triangleAllocator.vtbl = vtbl_1417e1408;
        }

        Struct_14124b440_a48* savedLinks = (Struct_14124b440_a48*)&undoData->savedTriangleLinks;
        BSTArrayHeapAllocator_ctor((char*)savedLinks);
        BSTArrayBase_ctor((char*)&savedLinks->count);
        savedLinks->count = 0;
        {
            IAllocatorFunctor linkAllocator = {vtbl_1417e16e8, (char*)savedLinks};
            BSTArrayBase_InitialReserve(&savedLinks->count, (void***)&linkAllocator, 0x20, 0xC);
            linkAllocator.vtbl = vtbl_1417e1408;
        }

        *(uint64_t*)&undoData->savedObstacleMap[4] = 0;
        *(uint32_t*)&undoData->savedObstacleMap[12] = 0;
        *(void**)&undoData->savedObstacleMap[16] = BSTScatterTableKernel_QTerminatorAddr_deadbeef_20;
        *(uint64_t*)&undoData->savedObstacleMap[32] = 0;

        Struct_14124b440_a90* replacedEdges = (Struct_14124b440_a90*)&undoData->replacedBorderEdges;
        BSTArrayHeapAllocator_ctor((char*)replacedEdges);
        BSTArrayBase_ctor((char*)&replacedEdges->count);

        Struct_14124b440_aa8* addedLinks = (Struct_14124b440_aa8*)&undoData->addedDisabledLinks;
        BSTArrayHeapAllocator_ctor((char*)addedLinks);
        BSTArrayBase_ctor((char*)&addedLinks->count);

        undoData->applyState = 0;
    } else {
        undoData = nullptr;
    }
    cutBuilder->undoData = undoData;

    // Build the obstacle cut from the default bounds (3 x 5.0f)
    uint32_t bounds[3] = {0x40A00000, 0x40A00000, 0x40A00000};
    sub_1411e6540((void*)cutBuilder->navmesh, refSlot, bounds, &undoData->touchedTriangles);

    Struct_14124b440_u5* u = (Struct_14124b440_u5*)(*(uint64_t*)&cutBuilder->undoData);
    uint32_t count40 = u->touchedTriangleCount;
    bool result = (count40 != 0);
    if (!count40)
        goto cleanup;

    u->applyState = 1;
    {
        // Swap the held reference at undo+0x18 to the new one
        Struct_14124b440_u5* undoRecord = (Struct_14124b440_u5*)(*(uint64_t*)&cutBuilder->undoData);
        volatile long* rNew = *refSlot;
        volatile long* rOld = (volatile long*)undoRecord->navmeshObstacleData;
        if (rOld != rNew) {
            if (rNew)
                _InterlockedIncrement(rNew + 2);
            *(volatile long**)&undoRecord->navmeshObstacleData = rNew;
            ReleaseRef(rOld);
        }
    }

    cutBuilder->undoData->originalVertexCount = ((Struct_14124b440_unk40*)cutBuilder->navmesh)->vertexCount;
    *(uint32_t*)&cutBuilder->undoData->originalTriangleCount = ((Struct_14124b440_unk40*)cutBuilder->navmesh)->triangleCount;

    {
        // Max of the 3-bit field at triangle +0xC bits 13..15 over both index lists
        uint32_t maxVal = 0;
        Struct_14124b440_u5* undoIndices = (Struct_14124b440_u5*)(*(uint64_t*)&cutBuilder->undoData);
        if (undoIndices->touchedTriangleCount) {
            uint16_t* pIdx = (uint16_t*)undoIndices->touchedTriangles;
            uint64_t tris = ((Struct_14124b440_unk40*)cutBuilder->navmesh)->triangles;
            uint64_t n = undoIndices->touchedTriangleCount;
            do {
                uint32_t prev = maxVal;
                maxVal = (*(uint32_t*)&((Struct_14124b440_unk28_el*)tris)[(*pIdx)].flags >> 13) & 7;
                if (prev > maxVal)
                    maxVal = prev;
                ++pIdx;
                --n;
            } while (n);
        }
        if (undoIndices->savedTriangleLinkCount) {
            uint16_t* pIdx = (uint16_t*)undoIndices->savedTriangleLinks;
            uint64_t tris = ((Struct_14124b440_unk40*)cutBuilder->navmesh)->triangles;
            uint64_t n = undoIndices->savedTriangleLinkCount;
            do {
                uint32_t prev = maxVal;
                maxVal = (*(uint32_t*)&((Struct_14124b440_unk28_el*)tris)[(*pIdx)].flags >> 13) & 7;
                if (prev > maxVal)
                    maxVal = prev;
                pIdx += 6;
                --n;
            } while (n);
        }
        cutBuilder->unk58 = maxVal;
        sub_14124cd60(cutBuilder, &undoIndices->savedTriangleLinks);
    }

    // Mark every triangle in the cut list with flag 0x20
    for (uint32_t i = 0; i < cutBuilder->undoData->touchedTriangles.size; ++i) {
        uint16_t* pArr = *(uint16_t**)&cutBuilder->undoData->touchedTriangles.data;
        uint64_t tris = ((Struct_14124b440_unk40*)cutBuilder->navmesh)->triangles;
        Struct_14124b440_tri* tri = (Struct_14124b440_tri*)(tris + ((uint64_t)pArr[i] << 4));
        tri->flags |= 0x20u;
    }

    NavMeshInfo_BuildEdgeList(cutBuilder);
    BuildNavcutQuad(cutBuilder);
    NavMeshGenerator_SplitIntersectingEdges(cutBuilder);

    // Flag edges whose vertex lies within the tolerance band
    for (uint32_t j = 0; j < cutBuilder->cutVertexCount; ++j) {
        uint16_t* elem = ((uint16_t**)cutBuilder->cutVertices)[j];
        float* vtx = (float*)&((Struct_14124b440_a0_el*)(((Struct_14124b440_unk40*)cutBuilder->navmesh)->vertices))[(*elem)];
        if (IsPointInBox(vtx, (float**)&cutBuilder->obstacleData, fMaxHeightFromNavmeshToObstacleBoxBottom_Pathfinding, fMaxHeightFromObstacleBoxToToNavmesh_Pathfinding)) {
            ((Struct_14124b440_j*)(((uint64_t*)cutBuilder->cutVertices)[j]))->isInsideBox = 1;
        }
    }

    sub_14124e170((char*)cutBuilder);

    {
        // Pairwise pass: for each flagged item, pair it with unflagged neighbours
        uint32_t total = cutBuilder->cutVertexCount;
        for (uint32_t i = 0; i < total; ++i) {
            Struct_14124b440_itemA* itemA = (Struct_14124b440_itemA*)((uint8_t**)cutBuilder->cutVertices)[i];
            if (itemA->isBlocked) {
                for (uint32_t j = 0; j < total; ++j) {
                    Struct_14124b440_itemB* itemB = (Struct_14124b440_itemB*)((uint8_t**)cutBuilder->cutVertices)[j];
                    if (!itemB->isInsideBox && (itemB->unk03 || itemB->unk04)) {
                        if (BSNavmeshObstacleCutter_CheckPotentialEdgeAgainstRunningEdgeList(cutBuilder, (unsigned short*)itemA, (unsigned short*)itemB)) {
                            char* created = BSNavmeshObstacleCutter_CreateEdge((Pool**)cutBuilder, (long long)itemA, (long long)itemB, 0);
                            IAllocatorFunctor fn = {vtbl_1417e16e8, (uint64_t*)arr5};
                            unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)arr5 + 4, &fn, arr5->capacity, 8);
                            fn.vtbl = vtbl_1417e1408;
                            if (idx != 0xFFFFFFFFu) {
                                ((char**)arr5->entries)[idx] = created;
                            }
                        }
                    }
                    total = cutBuilder->cutVertexCount;
                }
            }
        }
    }

    result = NavMesh_CreateTrianglesFromOpenEdges(cutBuilder);
    if (!result) {
        TagScope innerTls(0x4C);
        BSTArray_Resize_c0f60((void*)(cutBuilder->navmesh + 0x10), cutBuilder->undoData->originalVertexCount);
        uint32_t want = *(uint32_t*)&cutBuilder->undoData->originalTriangleCount;
        Struct_14124b440_nav* nav = (Struct_14124b440_nav*)cutBuilder->navmesh;
        if (!want || want == nav->want || want <= nav->triangleCapacity ||
            (nav->triangleCapacity
                 ? sub_140ce0d50((void**)&nav->triangles[0], want, nav->want, 0, 0, 0x10)
                 : BSTArrayHeapAllocator_Allocate((void**)&nav->triangles[0], want, 0x10))) {
            nav->want = want;
        }
        // Clear the cut flag (0x20) on the triangles of the cut list
        for (uint32_t i = 0; i < cutBuilder->undoData->touchedTriangles.size; ++i) {
            uint16_t idx = ((uint16_t*)(*(uint64_t*)&cutBuilder->undoData->touchedTriangles.data))[i];
            *(uint32_t*)&((Struct_14124b440_unk28_el*)(((Struct_14124b440_unk40*)cutBuilder->navmesh)->triangles))[idx].flags &= ~0x20u;
        }
    } else {
        sub_14124e3c0(cutBuilder);
        NavMesh_CreateTrianglesFromOpenEdges(cutBuilder);

        // Unlink shared edges between the two triangles of each edge record
        for (uint32_t k = 0; k < cutBuilder->edgeCount; ++k) {
            uint16_t* edge = ((uint16_t**)arr5->entries)[k];
            uint16_t firstTriangle = edge[8];
            if (firstTriangle != 0xFFFF) {
                uint16_t secondTriangle = edge[9];
                if (secondTriangle != 0xFFFF) {
                    uint16_t firstEdge = edge[10];
                    Struct_14124b440_tri0* tri0 = (Struct_14124b440_tri0*)(((Struct_14124b440_unk40*)cutBuilder->navmesh)->triangles + ((uint64_t)firstTriangle << 4));
                    tri0->flags &= ~(1u << firstEdge);
                    ((uint16_t*)((Struct_14124b440_tri0_h*)tri0)->edgeLinks)[firstEdge] = 0xFFFF;
                    ((uint16_t*)((Struct_14124b440_tri0_h*)tri0)->edgeLinks)[firstEdge] = secondTriangle;

                    uint16_t* edge2 = ((uint16_t**)arr5->entries)[k];
                    uint16_t t0_2 = edge2[8];
                    uint16_t secondEdge = edge2[11];
                    Struct_14124b440_tri1* tri1 = (Struct_14124b440_tri1*)(((Struct_14124b440_unk40*)cutBuilder->navmesh)->triangles + ((uint64_t)edge2[9] << 4));
                    tri1->flags &= ~(1u << secondEdge);
                    ((uint16_t*)((Struct_14124b440_tri1_h*)tri1)->edgeLinks)[secondEdge] = 0xFFFF;
                    ((uint16_t*)((Struct_14124b440_tri1_h*)tri1)->edgeLinks)[secondEdge] = t0_2;
                }
            }
        }

        // Clear adjacency links to triangles that carry the cut flag
        BSNavmeshObstacleUndoData* undoLinks = cutBuilder->undoData;
        for (uint32_t m = 0; m < undoLinks->savedTriangleLinks.size; ++m, undoLinks = cutBuilder->undoData) {
            uint64_t linkData = (uint64_t)undoLinks->savedTriangleLinks.data;
            uint64_t tris = ((Struct_14124b440_unk40*)cutBuilder->navmesh)->triangles;
            uint16_t idx = *(uint16_t*)&((Struct_14124b440_p48_el*)linkData)[m].triangleIndex;
            Struct_14124b440_tri* tri = (Struct_14124b440_tri*)&((Struct_14124b440_unk28_el*)tris)[idx];
            uint32_t flags = tri->flags;
            if (!(flags & 1)) {
                uint16_t adj0 = tri->linkFirst;
                if (adj0 != 0xFFFF && (*(uint32_t*)&((Struct_14124b440_unk28_el*)tris)[adj0].flags & 0x20)) {
                    flags &= ~1u;
                    tri->flags = flags;
                    tri->linkFirst = 0xFFFF;
                    flags = tri->flags;
                }
            }
            if (!(flags & 2)) {
                uint16_t adj1 = tri->linkSecond;
                if (adj1 != 0xFFFF && (*(uint32_t*)&((Struct_14124b440_unk28_el*)(((Struct_14124b440_unk40*)cutBuilder->navmesh)->triangles))[adj1].flags & 0x20)) {
                    flags &= ~2u;
                    tri->flags = flags;
                    tri->linkSecond = 0xFFFF;
                    flags = tri->flags;
                }
            }
            if (!(flags & 4)) {
                uint16_t adj2 = tri->linkThird;
                if (adj2 != 0xFFFF && (*(uint32_t*)&((Struct_14124b440_unk28_el*)(((Struct_14124b440_unk40*)cutBuilder->navmesh)->triangles))[adj2].flags & 0x20)) {
                    flags &= ~4u;
                    tri->flags = flags;
                    tri->linkThird = 0xFFFF;
                }
            }
        }

        sub_14124eef0(cutBuilder, context);

        ((Struct_14124e3c0_unk50*)cutBuilder->undoData)->unk24 = ((Struct_14124b440_unk40*)cutBuilder->navmesh)->vertexCount - cutBuilder->undoData->originalVertexCount;
        cutBuilder->undoData->addedTriangleCount = ((Struct_14124b440_unk40*)cutBuilder->navmesh)->triangleCount - *(uint32_t*)&cutBuilder->undoData->originalTriangleCount;

        // Stamp the 3-bit field (bits 13..15) of newly added triangles with a clamped counter
        Struct_14124b440_u5* undoAdded = (Struct_14124b440_u5*)(*(uint64_t*)&cutBuilder->undoData);
        for (uint32_t idx = undoAdded->index; idx < undoAdded->index + undoAdded->addedCount; ++idx, undoAdded = (Struct_14124b440_u5*)(*(uint64_t*)&cutBuilder->undoData)) {
            uint16_t val = *(uint16_t*)&cutBuilder->unk58 + 1;
            if (val > 7)
                val = 7;
            Struct_14124b440_tri* tri = (Struct_14124b440_tri*)&((Struct_14124b440_unk28_el*)(((Struct_14124b440_unk40*)cutBuilder->navmesh)->triangles))[(uint16_t)idx];
            tri->flags = (tri->flags & 0xFFFF1FFFu) | ((uint32_t)val << 13);
        }

        for (uint32_t m = 0; m < undoAdded->savedTriangleLinkCount; ++m, undoAdded = (Struct_14124b440_u5*)(*(uint64_t*)&cutBuilder->undoData)) {
            uint64_t linkData = (uint64_t)undoAdded->savedTriangleLinks;
            uint64_t tris = ((Struct_14124b440_unk40*)cutBuilder->navmesh)->triangles;
            uint16_t idx = *(uint16_t*)&((Struct_14124b440_p48_el*)linkData)[m].triangleIndex;
            Struct_14124b440_tri* tri = (Struct_14124b440_tri*)&((Struct_14124b440_unk28_el*)tris)[idx];
            uint32_t flags = tri->flags;
            uint16_t val = ((flags >> 13) & 7) + 1;
            if (val > 7)
                val = 7;
            tri->flags = (flags & 0xFFFF1FFFu) | ((uint32_t)val << 13);
        }

        // Per-key pass over the hash map at nav+0xE8: look up, release, and erase the entry
        for (uint32_t n = 0; n < undoAdded->touchedTriangleCount; ++n, undoAdded = (Struct_14124b440_u5*)(*(uint64_t*)&cutBuilder->undoData)) {
            uint16_t key = ((uint16_t*)undoAdded->touchedTriangles)[n];
            volatile long* heldRef = nullptr;
            Struct_14124b440_map2* map = (Struct_14124b440_map2*)((Struct_14124b440_unk40*)cutBuilder->navmesh)->triangleToObstacleMap;
            unsigned hash1 = 0;
            BSCRC32_CRC_4Bytes(&hash1, key);
            uint64_t table = map->table;
            if (table) {
                Struct_14124b440_entry* entry = &((Struct_14124b440_entry*)table)[(hash1 & (map->capacity - 1))];
                if (entry->next != 0) {
                    while (true) {
                        if (entry->key == key) {
                            volatile long* foundRef = (volatile long*)entry->foundRef;
                            if (foundRef) {
                                _InterlockedIncrement(foundRef + 2);
                                heldRef = foundRef;
                            }
                            uint64_t dummyOut1 = 0;
                            BSTScatterTable_Insert_bfd30((void*)&cutBuilder->undoData->savedObstacleMap[0], &key, &heldRef, &dummyOut1);

                            Struct_14124b440_map2* map2 = (Struct_14124b440_map2*)((Struct_14124b440_unk40*)cutBuilder->navmesh)->triangleToObstacleMap;
                            unsigned hash2 = 0;
                            BSCRC32_CRC_4Bytes(&hash2, key);
                            uint64_t table2 = map2->table;
                            if (table2) {
                                Struct_14124b440_cur* cur = &((Struct_14124b440_cur*)table2)[(hash2 & (map2->capacity - 1))];
                                if (cur->next != 0) {
                                    Struct_14124b440_prev* prev = 0;
                                    while (cur->key != key) {
                                        prev = (Struct_14124b440_prev*)cur;
                                        cur = (Struct_14124b440_cur*)cur->next;
                                        if ((uint64_t)cur == map2->sentinel)
                                            goto after_remove;
                                    }
                                    Struct_14124b440_next* next = (Struct_14124b440_next*)cur->next;
                                    uint64_t sentinel = map2->sentinel;
                                    if ((uint64_t)next == sentinel) {
                                        if (prev)
                                            prev->sentinel = sentinel;
                                        cur->next = 0;
                                        ReleaseRef((volatile long*)cur->obstacle);
                                    } else {
                                        cur->next = 0;
                                        ReleaseRef((volatile long*)cur->obstacle);
                                        if (next) {
                                            *(__m128i*)cur = _mm_loadu_si128((const __m128i*)next);
                                            cur->next = next->next;
                                        } else {
                                            *(uint64_t*)cur = 0;
                                            cur->obstacle = 0;
                                            cur->next = 0;
                                            *_errno() = 0x16;
                                            _invalid_parameter_noinfo();
                                        }
                                        next->next = 0;
                                    }
                                    ++(map2->freeCount);
                                }
                            }
                            break;
                        }
                        entry = entry->next;
                        if ((uint64_t)entry == map->sentinel)
                            break;
                    }
                }
            }
        after_remove:
            ReleaseRef(heldRef);
        }

        for (uint32_t idx = undoAdded->index; idx < undoAdded->index + undoAdded->addedCount; ++idx, undoAdded = (Struct_14124b440_u5*)(*(uint64_t*)&cutBuilder->undoData)) {
            uint16_t k = idx;
            uint64_t dummyOut2 = 0;
            BSTScatterTable_Insert_bfd30((void*)(((Struct_14124b440_unk40*)cutBuilder->navmesh)->triangleToObstacleMap + 8), &k, &cutBuilder->obstacleData, &dummyOut2);
        }

        uint32_t addedCount = undoAdded->addedCount;
        if (addedCount) {
            uint16_t startIdx = *(uint16_t*)&undoAdded->index;
            BSNavmesh_AddTrianglesToGrid((void*)cutBuilder->navmesh, startIdx, startIdx + addedCount - 1);
        }

        sub_1411df610((char*)cutBuilder->navmesh);

        // Append flagged items to the two index arrays (nav+0xF0 and undo+0xA8)
        for (uint32_t i = 0; i < cutBuilder->cutVertexCount; ++i) {
            uint16_t* item = ((uint16_t**)cutBuilder->cutVertices)[i];
            if (((Struct_14124b440_item*)item)->isBlocked) {
                Struct_14124b440_arrA8* arrF0 = (Struct_14124b440_arrA8*)(cutBuilder->navmesh + 0xF0);
                IAllocatorFunctor triangleAllocator = {vtbl_1417e16e8, (void*)arrF0};
                unsigned idx1 = BSTArrayBase_AddUninitialized((unsigned*)((uint64_t)arrF0 + 0x10), &triangleAllocator, arrF0->capacity, 2);
                triangleAllocator.vtbl = vtbl_1417e1408;
                if (idx1 != 0xFFFFFFFFu) {
                    ((uint16_t*)arrF0->entries)[idx1] = *item;
                }

                uint16_t* item2 = ((uint16_t**)cutBuilder->cutVertices)[i];
                Struct_14124b440_arrA8* arrA8 = (Struct_14124b440_arrA8*)&cutBuilder->undoData->addedDisabledLinks.data;
                IAllocatorFunctor linkAllocator = {vtbl_1417e16e8, (void*)arrA8};
                unsigned idx2 = BSTArrayBase_AddUninitialized((unsigned*)((uint64_t)arrA8 + 0x10), &linkAllocator, arrA8->capacity, 2);
                linkAllocator.vtbl = vtbl_1417e1408;
                if (idx2 != 0xFFFFFFFFu) {
                    ((uint16_t*)arrA8->entries)[idx2] = *item2;
                }
            }
        }

        BSNavmesh_AddObstacleUndoData((void*)cutBuilder->navmesh, (void*)(*(uint64_t*)&cutBuilder->undoData));
    }

cleanup:
    // Cut was rejected: destroy the undo record via vtable slot 0 (delete flag 1)
    if (!result) {
        Struct_14124b440_u5* obj = (Struct_14124b440_u5*)(*(uint64_t*)&cutBuilder->undoData);
        if (obj) {
            ((PolymorphicObject*)obj)->DeletingDtor(1);
        }
    }
    return result;
}
