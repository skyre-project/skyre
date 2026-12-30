// BSNavmesh: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSNavmesh.h
#include "array_element.h"
#include "types/BSNavmeshInfoMap.h"
#include "types/BSPathingStreamRead.h"
#include "types/FindTriangleForLocationFilter.h"
#include "types/BSPathingLockData.h"
#include "polymorphic_object.h"
#include "types/PathingDoor.h"
#include "types/PathingLockData.h"
#include "types/_nested.h"
#include "types/BSNavmeshObstacleUndoData.h"
#include "types/NavMeshKeyTable.h"
#include "types/FindTriangleForLocationFilterCheckDeltaZ.h"
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "types/BSNavmesh.h"
#include <windows.h>
#include <intrin.h>
#include "field_vcall_ref_extra_handle.h"
#include "types/PathingStreamMasterFileRead.h"
#include <xmmintrin.h>
#include <math.h>
#include <stdint.h>
#include "types/ScrapHeap.h"
#include "skd_ints.h"
#include "types/CombatNavmeshSearchT.h"
#include "global_names.h"  // global names
#include "types/Struct_1412014f0.h"

namespace {
// Struct_1411e3a50_verts_el_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1411e3a50_verts_el_b {
    float x;                        // 00  src: GUESS (medium)
    unsigned char _pad_4[0x8];          // 04
};
}

namespace {
// Struct_releaseRef_a0_7: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_releaseRef_a0_7 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_1411df780_a1: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_1411df780_a1 {
    unsigned char _pad_0[0x8];
    long long endVertex;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_BSNavmesh_triangles_data_el_2: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_BSNavmesh_triangles_data_el_2 {
    unsigned char _pad_0[0xC];
    unsigned int unk0C;  // 0C
};
}

namespace {
// Struct_1411e38d0_verts_el: the fields this code uses; src: SHAPE (9 accesses, class not known)
struct Struct_1411e38d0_verts_el {
    int x;                          // 00  src: GUESS (medium)
    int y;                          // 04  src: GUESS (medium)
    int z;                          // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1411e3a50_verts_el: the fields this code uses; src: SHAPE (9 accesses, class not known)
struct Struct_1411e3a50_verts_el {
    float x;                        // 00  src: GUESS (medium)
    float y;                        // 04  src: GUESS (medium)
    float z;                        // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1411e52c0_vertices_el: the fields this code uses; src: SHAPE (9 accesses, class not known)
struct Struct_1411e52c0_vertices_el {
    int x;                          // 00  src: GUESS (medium)
    int y;                          // 04  src: GUESS (medium)
    int z;                          // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1411e5fa0_index: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1411e5fa0_index {
    unsigned char _pad_0[0x18];
    unsigned long long obstacleData;  // 18  src: GUESS (medium)
};
}

namespace {
// Struct_1411e68e0_base: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1411e68e0_base {
    unsigned char _pad_0[0x8];
    unsigned short triangleIndex;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1411e6bc0_unk08_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1411e6bc0_unk08_el {
    unsigned char bucket[0x10];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_1411e6ed0_entry: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1411e6ed0_entry {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}
namespace {
// Struct_1411dfdd0_nbRec_b: the fields this code uses; src: SHAPE (class not known)
struct Struct_1411dfdd0_nbRec_b {
    unsigned char _pad_0[0xC];
    unsigned int flags;  // 0C  src: GUESS (medium)
};
}

namespace {
// Struct_1411df6e0_triangles_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1411df6e0_triangles_data_el {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_1411e5450_triangles_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1411e5450_triangles_data_el {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_1411e6ed0_closedDoors_data_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1411e6ed0_closedDoors_data_el {
    unsigned char door[0x8];           // 00  src: GUESS (medium)
    unsigned short triangleIndex;               // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];          // 0A
};
}

namespace {
// Struct_1411e75a0_links_data_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1411e75a0_links_data_el {
    unsigned char edgeLink[0x20];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_1411e75a0_packed_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1411e75a0_packed_data_el {
    unsigned char extraEdgeInfo[0xC];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_1411e75a0_tri_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411e75a0_tri_2 {
    unsigned char _pad_0[0x6];
    unsigned short edgeLinks;  // 06  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411e75a0_tri_2) == 0x8, "Struct_1411e75a0_tri_2 layout");
}

namespace {
// Struct_1411debe0_navData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411debe0_navData {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1411debe0_navData) == 0x10, "Struct_1411debe0_navData layout");
}

namespace {
// Struct_1411dfdd0_nbRec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411dfdd0_nbRec {
    unsigned char _pad_0[0x6];
    unsigned short neighborFaces;  // 06  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411dfdd0_nbRec) == 0x8, "Struct_1411dfdd0_nbRec layout");
}

namespace {
// Struct_1411e0480_r: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411e0480_r {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1411e0480_r) == 0x10, "Struct_1411e0480_r layout");
}

namespace {
// Struct_1411e68e0_hnd: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411e68e0_hnd {
    void* _refCount;                        // 00  src: GUESS (low) (field of BSPathingDoor)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1411e68e0_hnd) == 0x10, "Struct_1411e68e0_hnd layout");
}

namespace {
// Struct_1411df610_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411df610_data_el {
    unsigned char _pad_0[0xC];
    int flags;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411df610_data_el) == 0x10, "Struct_1411df610_data_el layout");
}

namespace {
// Struct_1411dfdd0_unk40_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411dfdd0_unk40_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x4];
};
static_assert(sizeof(Struct_1411dfdd0_unk40_el) == 0xC, "Struct_1411dfdd0_unk40_el layout");
}

namespace {
// Struct_1411e1af0_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411e1af0_data_el {
    unsigned char vertexIndices[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_1411e1af0_data_el) == 0x10, "Struct_1411e1af0_data_el layout");
}

namespace {
// Struct_1411e6bc0_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411e6bc0_data_el {
    void* door;                        // 00  src: GUESS (medium)
    unsigned short triangleIndex;               // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_1411e6bc0_data_el) == 0x10, "Struct_1411e6bc0_data_el layout");
}

namespace {
// Struct_1411e0480_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411e0480_p {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
static_assert(sizeof(Struct_1411e0480_p) == 0xC, "Struct_1411e0480_p layout");
}

namespace {
// Struct_1411e31d0_DAT_1431ec8d8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411e31d0_DAT_1431ec8d8 {
    unsigned char _pad_0[0x8];
    unsigned char deltaZFilter[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1411e31d0_DAT_1431ec8d8) == 0x10, "Struct_1411e31d0_DAT_1431ec8d8 layout");
}

namespace {
// Struct_1411e3bc0_pos: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411e3bc0_pos {
    unsigned char _pad_0[0x8];
    float z;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411e3bc0_pos) == 0xC, "Struct_1411e3bc0_pos layout");
}

namespace {
// Struct_1411e6bc0_scanCur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411e6bc0_scanCur {
    unsigned char _pad_0[0x4];
    unsigned int doorCount;                 // 04  src: GUESS (medium)
    unsigned long long next;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411e6bc0_scanCur) == 0x10, "Struct_1411e6bc0_scanCur layout");
}

namespace {
// Struct_1411e75a0_tri: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411e75a0_tri {
    unsigned char _pad_0[0xC];
    unsigned int flags;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411e75a0_tri) == 0x10, "Struct_1411e75a0_tri layout");
}

namespace {
// Struct_1411e75a0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411e75a0_entry {
    unsigned char _pad_0[0x8];
    unsigned short triIndex;  // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
    int side;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned short extraInfoIndex;  // 18  src: GUESS (medium)
    unsigned char _pad_1A[0x2];
};
static_assert(sizeof(Struct_1411e75a0_entry) == 0x1C, "Struct_1411e75a0_entry layout");
}

namespace {
// Struct_1411dfcf0_oldRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411dfcf0_oldRef {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1411dfcf0_oldRef) == 0x10, "Struct_1411dfcf0_oldRef layout");
}

namespace {
// Struct_1411e6ed0_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411e6ed0_ref {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1411e6ed0_ref) == 0x10, "Struct_1411e6ed0_ref layout");
}

// Opaque_1411dfdd0_resolver: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411dfdd0_resolver;

namespace {
// Struct_1411dfdd0_curLink: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411dfdd0_curLink {
    unsigned char _pad_0[0x4];
    int navmeshId;                          // 04  src: GUESS (medium)
    unsigned short linkFace;               // 08  src: GUESS (low)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_1411dfdd0_curLink) == 0x10, "Struct_1411dfdd0_curLink layout");
}

namespace {
// Struct_1411dfdd0_faceRec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411dfdd0_faceRec {
    unsigned char _pad_0[0xC];
    unsigned int flags;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411dfdd0_faceRec) == 0x10, "Struct_1411dfdd0_faceRec layout");
}

namespace {
// Struct_1411dfdd0_linkedMesh: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411dfdd0_linkedMesh {
    unsigned char _pad_0[0x28];
    Struct_1411dfdd0_faceRec* triangles;  // 28  src: GUESS (medium)
    unsigned char _pad_30[0x8];
    unsigned int triangleCount;  // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
    Struct_1411dfdd0_unk40_el* extraEdgeInfo;  // 40  src: GUESS (medium)
    unsigned char _pad_48[0x8];
    unsigned int extraEdgeInfoCount;  // 50  src: GUESS (medium)
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_1411dfdd0_linkedMesh) == 0x58, "Struct_1411dfdd0_linkedMesh layout");
}

namespace {
// Struct_1411e1af0_cell: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411e1af0_cell {
    void* triangleIndices;                        // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1411e1af0_cell) == 0x18, "Struct_1411e1af0_cell layout");
}

namespace {
// Struct_1411e1ee0_cell: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411e1ee0_cell {
    unsigned char _pad_0[0x10];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1411e1ee0_cell) == 0x18, "Struct_1411e1ee0_cell layout");
}

namespace {
// Struct_1411e3050_candidateList: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411e3050_candidateList {
    long long triangleIndices;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1411e3050_candidateList) == 0x18, "Struct_1411e3050_candidateList layout");
}

namespace {
// Struct_1411e6050_item2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411e6050_item2 {
    unsigned char _pad_0[0x18];
    void* obstacleData;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411e6050_item2) == 0x20, "Struct_1411e6050_item2 layout");
}

namespace {
// Struct_1411e75a0_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411e75a0_dst {
    unsigned int unk00;                 // 00
    unsigned int navmeshId;                 // 04  src: GUESS (medium)
    unsigned short linkFace;               // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_1411e75a0_dst) == 0x10, "Struct_1411e75a0_dst layout");
}

namespace {
// Struct_1411debe0_refArray: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411debe0_refArray {
    void* elements;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1411debe0_refArray) == 0x18, "Struct_1411debe0_refArray layout");
}

namespace {
// Struct_1411e68e0_e: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411e68e0_e {
    void* hnd;                        // 00  src: GUESS (low)
    unsigned short triKey;               // 08  src: GUESS (low)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_1411e68e0_e) == 0x10, "Struct_1411e68e0_e layout");
}

namespace {
// Struct_1411e6810_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411e6810_entry {
    unsigned short key;  // 00  src: GUESS (medium)
    unsigned char _pad_2[0x6];
    void* obstacleData;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411e6810_entry) == 0x18, "Struct_1411e6810_entry layout");
}

namespace {
// Struct_1411e6bc0_bucket: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411e6bc0_bucket {
    unsigned short triangleIndex;  // 00  src: GUESS (medium)
    unsigned char _pad_2[0x2];
    unsigned int count;                 // 04  src: GUESS (low)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411e6bc0_bucket) == 0x10, "Struct_1411e6bc0_bucket layout");
}

namespace {
// Struct_1411e68e0_target: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411e68e0_target {
    unsigned char _pad_0[0x64];
    float minX;                        // 64  src: GUESS (medium)
    float minY;                        // 68  src: GUESS (medium)
    float minZ;                        // 6C  src: GUESS (medium)
    float maxX;                        // 70  src: GUESS (medium)
    float maxY;                        // 74  src: GUESS (medium)
    float maxZ;                        // 78  src: GUESS (medium)
    unsigned char _pad_7C[0x4];
};
static_assert(sizeof(Struct_1411e68e0_target) == 0x80, "Struct_1411e68e0_target layout");
}
namespace {
// retail keeps the scrap array as ONE object at rsp+0x28: {+0 alloc, +8 data, +0x10 capacity, +0x18 size}
// (sub_1411e6ed0 fills all of it; the size it writes at +0x18 is what the loops read)
struct ScrapArray {
    unsigned long long alloc;
    char** data;
    unsigned int capacity;
    unsigned int pad14;
    unsigned int size;
    unsigned int pad1c;
};
static_assert(sizeof(ScrapArray) == 0x20, "scrap array layout");
}
extern "C" char* BSTArrayBase_ctor(char* self);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" unsigned char BSNavmesh_GetClosedDoorInfoForTriangle(BSNavmesh* self, unsigned short key, char* a3);  // 1411e6ed0
extern "C" char vtbl_141abfd50[];
extern "C" void BSTArrayHeapAllocator_Deallocate(clib::BSTArray<void>* arrayHolder);  // 140ce0ed0
extern "C" long long BSNavmeshGrid_Clear(char* self);  // 1411dd1f0
extern "C" void sub_1411e9760(char* self);
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void BSTArrayHeapAllocator_dtor(void* a);  // 140ce0f30
extern "C" void ReleaseRefCountedArrayEntries_e9630(void** holder);  // 1411e9630
extern "C" void sub_1411e9340(void** self);
extern "C" void ReleaseRefCountedEntries_e94a0(void** self);  // 1411e94a0
namespace {
struct TagScope_1411debe0 {
    unsigned old;
    TagScope_1411debe0(unsigned tag /* src: GUESS (medium) */) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    ~TagScope_1411debe0() { core1_tlsAllocTag = old; }
};

// heap array holder {data +0, ..., size at +sz}: free and zero the size
inline void freeArray(clib::BSTArray<void>* a /* src: GUESS (medium) */) {
    if (*(void**)a) {
        BSTArrayHeapAllocator_Deallocate(a);
        a->size = 0;
    }
}
// member destructor of a BSTArray<T> heap array whose size lives at +sz
inline void destroyArray(clib::BSTArray<void>* a /* src: GUESS (medium) */) {
    if (*(void**)a) {
        BSTArrayHeapAllocator_Deallocate(a);
        a->size = 0;
    } else {
        BSTArrayBase_dtor_e0ca0((char*)&a->size);
    }
    BSTArrayHeapAllocator_dtor((char*)a);
}
// drop one reference; the last release calls the object's virtual destructor
inline void releaseRef(char* refObj /* src: GUESS (medium) */) {
    if (refObj && _InterlockedExchangeAdd((volatile long*)&((Struct_releaseRef_a0_7*)refObj)->unk08[0], -1) == 1)
        ((PolymorphicObject*)refObj)->DeletingDtor(1);
}
}
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20
namespace {
struct AllocFunctor {
    void* vt;
    char* data;
    AllocFunctor(char* d) : vt(BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), data(d) {}
    ~AllocFunctor() { vt = BSTArrayBase_IAllocatorFunctor_vftable; }
};
}
extern "C" void* DAT_1431ecc58;
extern "C" bool BSPathingQueue_GetFirst(void* res, void* outMesh);  // 1411eaaa0
extern "C" {
bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned n, unsigned elemSize);  // BSTArray alloc
bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned n, unsigned size, int a4, int a5, unsigned elemSize);  // BSTArray realloc
void BSTPathingFactoryManager_Read(void* stream, void* dst);
void BSTArray_ConstructVertexRange(void* arr, unsigned from, unsigned count);
void BSNavmeshVertex_Read(void* vtx, void* stream);
void sub_1411fe030(void* tri, void* stream);
void NavMeshEdgeLinkArray_Resize(void* arr, unsigned n);
void BSNavmeshEdgeExtraInfo_Read(void* link, void* stream);
void ReleaseRefcountedEntryRange_e9bb0(void* arr, unsigned from, unsigned count);
void ConstructNavmeshDoorLinkRange(void* arr, unsigned from, unsigned count);
void BSNavmeshTriangleDoorPortal_Read(void* door, void* stream);
void BSNavmeshGrid_Read(void* grid, void* stream);
}
// retail module TLS +0x768
namespace {
struct TagScope_1411e0480 {
    unsigned saved;
    explicit TagScope_1411e0480(unsigned v) {
        saved = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope_1411e0480() { core1_tlsAllocTag = saved; }
};
struct Arr {  // BSTArray {data, u32 cap, pad, u32 size}
    char* data;
    unsigned cap;
    unsigned pad;
    unsigned size;
};
static __forceinline void rd32(void* s, void* dst) { ((BSPathingStreamRead*)s)->DoRead_4(dst); }  // class: GUESS (confidence: medium) (read, not recorded)
static __forceinline bool grow(Arr* a, unsigned n, unsigned elem) {
    return a->cap ? BSTArrayHeapAllocator_Reallocate(a, n, a->size, 0, 0, elem) : BSTArrayHeapAllocator_Allocate(a, n, elem);
}
}
extern "C" char vtbl_1417e16e8[];
extern "C" float DAT_1417ed6a8;
extern "C" float DAT_1417f4248;
extern "C" float DAT_141b5be28;
namespace {

struct HeapFunctor {
    const void* vtbl;
    void* arr;
};

static __forceinline float mn(float a, float b) { return a < b ? a : b; }
static __forceinline float mx(float a, float b) { return a > b ? a : b; }

static __forceinline int clampCell(float v, int hi) {
    int f = v;
    if (f != (int)0x80000000 && (float)f != v)
        v = f - (_mm_movemask_ps(_mm_unpacklo_ps(_mm_set_ss(v), _mm_set_ss(v))) & 1);
    f = v;
    if (f > hi)
        return hi;
    if (f < 0)
        return 0;
    return f;
}

}
namespace {

static __forceinline float mn_1411e1ee0(float a, float b) { return a < b ? a : b; }
static __forceinline float mx_1411e1ee0(float a, float b) { return a > b ? a : b; }

static __forceinline int clampCell_1411e1ee0(float v, int hi) {
    int f = v;
    if (f != (int)0x80000000 && (float)f != v)
        v = f - (_mm_movemask_ps(_mm_unpacklo_ps(_mm_set_ss(v), _mm_set_ss(v))) & 1);
    f = v;
    if (f > hi)
        return hi;
    if (f < 0)
        return 0;
    return f;
}

}
namespace {
struct Pt {
    float x, y, z;
};
}
extern "C" void BSNavmeshGrid_GetTriangleData(long long grid, float* pt, u64* outCell);  // 1411dd270
extern "C" void* DAT_1431ec8d8;
extern "C" unsigned short BSNavmesh_FindClosestValidTriangle(BSNavmesh* self, void* a, void* b);  // 1411e2ed0
extern "C" char BSNavmeshMath_IsPointInsideTriangle(void*, void*, void*, void*, float*, unsigned int, unsigned int);  // 1411fa5f0
extern "C" char vtbl_141868420[];
namespace {
struct FilterCheckDeltaZ {
    void* vt;
    float x;
    float y;
};
}
extern "C" char sub_1411fbb50(void*, void*, void*, void*, unsigned int, void*, char*, char*);
extern "C" unsigned char BSNavmeshMath_Find2DIntersectionStable(void*, void*, void*, void*, void*);  // 1411fb4b0
extern "C" char BSNavmesh_RemoveObstacle_e6050(BSNavmesh* self, unsigned int index, void* ctx);  // 1411e6050
namespace {
struct ScrapArray_1411e6050 {
    void* unk0;
    void* data;
    unsigned int cap;
};

struct IAllocatorFunctor {
    void* vftable;
    void* alloc;
};
}
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417efb40[];
extern "C" char BSTArrayBase_InitialReserve(void*, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" unsigned BSNavmesh_RemoveObstacleUndoData(BSNavmesh* self, unsigned index);  // 1411e6610
extern "C" char* sub_14124b080(char* self);
extern "C" void sub_14124b240(void* self_);
extern "C" void BSNavmeshObstacleManager_ApplyObstacle(char* self, char* navmesh, void* refSlot, void* context);  // 14124b440
extern "C" void BSNavmeshObstacleCutter_UndoNavMeshFromObstacleUndoData(char* self, char* mesh, char* block, void* borders);  // 14124c220
extern "C" char BSNavmeshObstacleCutter_ResetNavMeshFromObstacleUndoData(char* self, BSNavmesh* a2, char* a3);  // 14124cc60
namespace {
struct TagScope_1411e6050 {
    unsigned int* p;
    unsigned int old;
    __forceinline TagScope_1411e6050(unsigned int tag) {
        p = &core1_tlsAllocTag;
        old = *p;
        *p = tag;
    }
    __forceinline ~TagScope_1411e6050() {
        *p = old;
    }
};

struct HelperObj {
    char buf[0x60];
    __forceinline HelperObj() {
        sub_14124b080(buf);
    }
    __forceinline ~HelperObj() {
        sub_14124b240(buf);
    }
};

struct RefObj {
    void** vftable;
    volatile long refCount;
};

struct ArrayBase {
    unsigned int size;
    __forceinline ArrayBase() {
        BSTArrayBase_ctor((char*)&size);
    }
    __forceinline ~ArrayBase() {
        ((void (*)())BSTArrayBase_dtor_e0ca0)();
    }
};

struct ScrapAlloc : ScrapArray_1411e6050 {
    __forceinline ScrapAlloc() {
        unk0 = nullptr;
        data = nullptr;
        cap = 0;
    }
    __forceinline ~ScrapAlloc() {
        if (data) {
            BSScrapArrayAllocator_Deallocate((ScrapArray*)this);
        }
    }
};

struct FunctorGuard : IAllocatorFunctor {
    __forceinline FunctorGuard(void* a) {
        vftable = vtbl_1417efb40;
        alloc = a;
    }
    __forceinline ~FunctorGuard() {
        vftable = vtbl_1417e1408;
    }
};

struct PtrScrapArray : ScrapAlloc, ArrayBase {
    __forceinline PtrScrapArray() {}
    __forceinline ~PtrScrapArray() {
        RefObj** p = (RefObj**)data;
        if (p) {
            unsigned int n = size;
            if (n) {
                uintptr_t count = n;
                do {
                    RefObj* item = *p;
                    if (item) {
                        if (_InterlockedExchangeAdd(&item->refCount, -1) == 1) {
                            ((NiRefObject*)item)->DeleteThis();
                        }
                    }
                    ++p;
                    --count;
                } while (count);
            }
            BSScrapArrayAllocator_Deallocate((ScrapArray*)this);
            size = 0;
        }
    }
    __forceinline void reserve(unsigned int n) {
        FunctorGuard fn(static_cast<ScrapArray_1411e6050*>(this));
        BSTArrayBase_InitialReserve(&size, (void***)&fn, n, 8u);
    }
    __forceinline void push_back(RefObj* const& val) {
        FunctorGuard fn(static_cast<ScrapArray_1411e6050*>(this));
        unsigned int idx = BSTArrayBase_AddUninitialized(&size, &fn, cap, 8u);
        if (idx != 0xFFFFFFFFu) {
            RefObj** slot = (RefObj**)data + idx;
            *slot = val;
            RefObj* v = val;
            if (v) {
                _InterlockedIncrement(&v->refCount);
            }
            *slot = v;
        }
    }
};
}
extern "C" void BSTArrayHeapAllocator_ctor(void*);  // 140ce0cb0
namespace {
// One BSScrapArray body: allocator {data, cap} at +0, size at +0x10.
struct ScrapArr {
    void* data;  // src: GUESS (low)
    unsigned cap;  // src: GUESS (low)
    unsigned pad0c;  // src: GUESS (low)
    unsigned size;  // src: GUESS (medium)
    unsigned pad14;  // src: GUESS (low)

    __forceinline ScrapArr() {
        BSTArrayHeapAllocator_ctor(this);
        BSTArrayBase_ctor((char*)&size);
    }
    __forceinline ~ScrapArr() {
        if (data) {
            BSTArrayHeapAllocator_Deallocate((clib::BSTArray<void>*)this);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
        BSTArrayHeapAllocator_dtor(this);
    }
};
struct TagScope_1411e6410 {
    unsigned* slot;  // src: GUESS (medium)
    unsigned saved;  // src: GUESS (medium)
    __forceinline TagScope_1411e6410(unsigned tag /* src: GUESS (medium) */) : slot(&core1_tlsAllocTag), saved(core1_tlsAllocTag) { *slot = tag; }
    __forceinline ~TagScope_1411e6410() { *slot = saved; }
};
struct Work {
    ScrapArr a;  // rsp+0x28  // src: GUESS (low)
    ScrapArr b;  // rsp+0x40  // src: GUESS (low)
};
}
// module TLS +0x768
namespace {
struct TagScope_1411e6610 {
    unsigned* slot;
    unsigned old;
    TagScope_1411e6610(unsigned v) : slot(&core1_tlsAllocTag), old(*slot) { *slot = v; }
    ~TagScope_1411e6610() { *slot = old; }
};
}
extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned long long key);  // 140ce2570
extern "C" char DAT_14331c458[];
extern "C" char DAT_14331c45c[];
extern "C" char DAT_14331c460[];
extern "C" char DAT_1417ed6c0[];
extern "C" char DAT_141abfd68[];
extern "C" void NavMesh_CollectTrianglesOverlappingObject(BSNavmesh* nav /* src: GUESS (low) */, char* objRef /* src: GUESS (low) */, float* box /* src: GUESS (low) */, void* scrap /* src: GUESS (low) */);  // 1411e7b60
namespace {
struct TagScope_1411e68e0 {
    unsigned old;
    TagScope_1411e68e0(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    ~TagScope_1411e68e0() { core1_tlsAllocTag = old; }
};
struct ScrapArr_1411e68e0 {
    void* alloc;
    char* data;
    unsigned cap;
    unsigned pad;
    unsigned size;
    unsigned pad2;
};
inline float fabsmask(float x) {
    return _mm_cvtss_f32(_mm_and_ps(_mm_set_ss(x), _mm_set_ss(*(float*)kMask_AllA)));
}
}
typedef unsigned long long u64;
typedef unsigned short u16;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_1420d3fd8[];
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" u64* ScrapHeap_Allocate(void* self, u64 size, u64 align);  // 140cdf660
extern "C" bool BSTScatterTable_Insert_e9100(char* tbl, const u16* key, const unsigned* val, char* extra);  // 1411e9100
extern "C" void ClearPathEntries(char* tbl);  // 1411e96d0
namespace {
struct TmpTable {  // 0x28 bytes
    unsigned pad0;
    unsigned cap_a;
    unsigned cap_b;
    unsigned cap_c;
    void* sentinel;
    void* alloc;
    char* entries;  // 0x10-byte entries {u16 key; u32 value@+4; next*@+8}
};
}
extern "C" char DAT_1417efb40[];
struct IAllocatorFunctor_1411e6ed0;
extern "C" unsigned char BSTArrayBase_SetAllocSize(unsigned* minp, void*** alloc, unsigned cur, unsigned req, int extra);  // 140ce0c10
namespace {
// BSScrapArray stack layout: {allocator +0, data +8, capacity +0x10, size +0x18}
struct ScrapArr_1411e75a0 {
    void* alloc;
    char* data;
    unsigned cap;
    unsigned pad;
    unsigned size;
    unsigned pad2;
};
}
extern "C" char sub_1411e7a20(void* src, void* dst);
// Opaque_1411df2c0_data: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411df2c0_data;
struct IAllocatorFunctor_1411df2c0;
struct V3_1411df7f0 {
    unsigned x, y, z;
};

// sub_1411debe0  name: BSNavmesh::~BSNavmesh  // src: LE_MAP (??1BSNavmesh@@UAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1411debe0: BSNavmesh::~BSNavmesh body (vtbl 0x141abfd50): with alloc tag 0x4c release the owned arrays and
// objects, then run the member destructors (BSTArray heap holders + ref-counted pointer elements) in reverse order.
void BSNavmesh::Destruct() {
    SKD_FN(1411debe0);
    *(void**)this = vtbl_141abfd50;
    {
        TagScope_1411debe0 tag(0x4c);
        freeArray((clib::BSTArray<void>*)&this->vertices);
        freeArray((clib::BSTArray<void>*)&this->triangles);
        freeArray((clib::BSTArray<void>*)&this->extraEdgeInfo);
        Struct_1411debe0_refArray* refArray = (Struct_1411debe0_refArray*)&this->doorPortals;  // src: GUESS (medium)
        char** elem = (char**)refArray->elements;  // src: GUESS (medium)
        if (elem) {
            unsigned count = refArray->count;  // src: GUESS (medium)
            if (count) {
                u64 remaining = count;  // src: GUESS (medium)
                do {
                    releaseRef(*elem);
                    elem += 2;
                } while (--remaining);
            }
            BSTArrayHeapAllocator_Deallocate((clib::BSTArray<void>*)refArray);
            refArray->count = 0;
        }
        freeArray((clib::BSTArray<void>*)&this->coverArray);
        BSNavmeshGrid_Clear((char*)&this->meshGrid);
        Struct_1411debe0_navData* navData = (Struct_1411debe0_navData*)this->triangleToObstacleMap;  // src: GUESS (low)
        if (navData) {
            sub_1411e9760((char*)&navData->unk08);
            operator_delete_sized(navData, 0x30);
        }
    }
    releaseRef((char*)this->parentCell);
    destroyArray((clib::BSTArray<void>*)&this->disabledLinksA);
    ReleaseRefCountedArrayEntries_e9630((void**)&this->obstacles);
    destroyArray((clib::BSTArray<void>*)&this->coverArray);
    sub_1411e9340((void**)&this->closedDoors);
    ReleaseRefCountedEntries_e94a0((void**)&this->doorPortals);
    destroyArray((clib::BSTArray<void>*)&this->extraEdgeInfo);
    destroyArray((clib::BSTArray<void>*)&this->triangles);
    destroyArray((clib::BSTArray<void>*)&this->vertices);
}

// sub_1411df120  name: BSNavmesh::DeleteExtraEdgeInfo  // src: LE_MAP (?DeleteExtraEdgeInfo@BSNavmesh@@QAEXG@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Removes slot a2 from the list at a1+0x40 (allocator-tagged), then rewrites the three 16-bit index slots of each 0x10 element.
void BSNavmesh::DeleteExtraEdgeInfo(unsigned short removeIdx /* src: GUESS (medium) */) {
    SKD_FN(1411df120);
    unsigned* allocTagSlot = &core1_tlsAllocTag;  // src: GUESS (high) TLS alloc tag slot
    unsigned oldTag = *allocTagSlot;  // src: GUESS (high) saved tag, restored on exit
    *allocTagSlot = 0x4C;
    try {
        int entryCount = this->extraEdgeInfo.size;  // src: GUESS (medium) element count
        int moveFlag = (entryCount - (int)removeIdx) != 1;  // src: GUESS (low) shift needed
        // shift the tail over the removed slot (ArrayBase::MoveElements)
        BSTArrayBase_MoveItems(&this->extraEdgeInfo.size, (char*)this->extraEdgeInfo.data, removeIdx, entryCount - moveFlag, moveFlag, 0xC);
        --*(int*)&this->extraEdgeInfo.size;
        unsigned elemCount = this->triangles.size;  // src: GUESS (medium) number of 0x10 elements
        if (elemCount) {
            long long flagOff = 0;  // src: GUESS (medium) byte offset of element flags
            long long idxOff = 0xA;  // src: GUESS (medium) byte offset of index slots
            s64 remaining = elemCount;  // src: GUESS (high) loop counter
            // fix up the three index slots of every element that referenced the removed or last entry
            do {
                char* table = (char*)this->triangles.data;  // src: GUESS (medium) element array
                if ((*(unsigned char*)(table + flagOff + 0xC) & 7) != 0) {
                    unsigned flags0 = *(unsigned*)(table + flagOff + 0xC);  // src: GUESS (medium) flags word
                    if (flags0 & 1) {
                        unsigned short idx0 = *(unsigned short*)(table + idxOff - 4);  // src: GUESS (medium) index slot 0
                        if (idx0 == removeIdx) {
                            *(unsigned*)(table + flagOff + 0xC) = flags0 & 0xFFFFFFFEu;
                            *(unsigned short*)(table + flagOff + 6) = 0xFFFF;
                        } else if ((int)idx0 == (int)this->extraEdgeInfo.size) {
                            *(unsigned*)(table + flagOff + 0xC) = flags0 | 1u;
                            *(unsigned short*)(table + flagOff + 6) = removeIdx;
                        }
                    }
                    char* table2 = (char*)this->triangles.data;  // src: GUESS (medium) element array reload
                    unsigned flags1 = *(unsigned*)(table2 + flagOff + 0xC);  // src: GUESS (medium) flags word
                    if (flags1 & 2) {
                        unsigned short idx1 = *(unsigned short*)(table2 + idxOff - 2);  // src: GUESS (medium) index slot 1
                        if (idx1 == removeIdx) {
                            *(unsigned*)(table2 + flagOff + 0xC) = flags1 & 0xFFFFFFFDu;
                            *(unsigned short*)(table2 + flagOff + 8) = 0xFFFF;
                        } else if ((int)idx1 == (int)this->extraEdgeInfo.size) {
                            *(unsigned*)(table2 + flagOff + 0xC) = flags1 | 2u;
                            *(unsigned short*)(table2 + flagOff + 8) = removeIdx;
                        }
                    }
                    char* table3 = (char*)this->triangles.data;  // src: GUESS (medium) element array reload
                    unsigned flags2 = *(unsigned*)(table3 + flagOff + 0xC);  // src: GUESS (medium) flags word
                    if (flags2 & 4) {
                        unsigned short idx2 = *(unsigned short*)(table3 + idxOff);  // src: GUESS (medium) index slot 2
                        if (idx2 == removeIdx) {
                            *(unsigned*)(table3 + flagOff + 0xC) = flags2 & 0xFFFFFFFBu;
                            *(unsigned short*)(table3 + flagOff + 0xA) = 0xFFFF;
                        } else if ((int)idx2 == (int)this->extraEdgeInfo.size) {
                            *(unsigned*)(table3 + flagOff + 0xC) = flags2 | 4u;
                            *(unsigned short*)(table3 + flagOff + 0xA) = removeIdx;
                        }
                    }
                }
                flagOff += 0x10;
                idxOff += 0x10;
                --remaining;
            } while (remaining);
        }
    } catch (...) {
        *allocTagSlot = oldTag;
        throw;
    }
    *allocTagSlot = oldTag;
}

// sub_1411df610  name: CombatGroup::RebuildFilteredIndexList  // src: GUESS (confidence: low) (scans 16-byte entries at +0x28, filters on flag bits, appends u16 indices into BSTArray at +0x88)
// sub_1411df610: scan the 16-byte entries at this+0x28; for entries whose flag word (+0xc) has bit 5 clear and
// any of the 0xFBE0000 bits set, append the entry index (u16) to the BSTArray<u16> at this+0x88.
void BSNavmesh::RebuildFilteredIndexList() {
    SKD_FN(1411df610);
    clib::BSTArray<void>* indexArray = (clib::BSTArray<void>*)&this->coverArray;  // src: GUESS (medium) BSTArray<u16> at +0x88
    unsigned index = 0;  // src: GUESS (medium) entry index, u16 when used
    if (indexArray->data)
        indexArray->size = 0;  // src: GUESS (medium) reset array count when heap is set
    unsigned count = this->triangles.size;  // src: GUESS (medium) entry count
    if (count) {
        do {
            int flags = ((Struct_1411df610_data_el*)this->triangles.data)[(unsigned short)index].flags;  // src: GUESS (medium) entry flag word
            if ((flags & 0x20) == 0 && (flags & 0xFBE0000) != 0) {
                AllocFunctor allocator(((char*)indexArray));  // src: GUESS (medium) grow functor for the array
                unsigned newIndex = BSTArrayBase_AddUninitialized(&indexArray->size, &allocator, indexArray->capacity, 2u);  // src: GUESS (low) slot returned by grow
                ((unsigned short*)indexArray->data)[(unsigned long long)newIndex] = index;
            }
            ++index;
        } while (index < count);
    }
}

// sub_1411df780  name: BSNavmesh::GetEdgeVertices  // src: FO4_PDB (order: between 1411df730 and 1411df7f0; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 117, here 100)
// sub_1411df780 -- triangle edge accessor: out[0]/out[1] = verts[idx[tri*8+i]], verts[idx[tri*8+(i+1)%3]] (12-byte verts).
long long* BSNavmesh::GetEdgeVertices(long long* out /* src: GUESS (medium) */, unsigned short tri /* src: GUESS (medium) */, unsigned i /* src: GUESS (medium) */) {
    SKD_FN(1411df780);
    long long verts = (long long)this->vertices.data;  // src: GUESS (medium)
    unsigned short* idx = (unsigned short*)this->triangles.data;  // src: GUESS (medium)
    out[0] = verts + (unsigned long long)idx[(unsigned long long)i + (unsigned long long)tri * 8] * 0xc;
    int n = i + 1;  // src: GUESS (high)
    // wrap to the triangle's first vertex after the third edge
    ((Struct_1411df780_a1*)out)->endVertex = verts + (unsigned long long)idx[(unsigned)(n % 3) + (unsigned long long)tri * 8] * 0xc;
    return out;
}

// sub_1411dfcf0  name: BSNavmesh::GetMatchingEdge  // src: LE_MAP (?GetMatchingEdge@BSNavmesh@@QAE_NGHAAV?$BSTSmartPointer@VBSNavmesh@@UBSTSmartPointerIntrusiveRefCount@@@@AAGAAH@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
bool BSNavmesh::ResolveAndSetRef(unsigned short key /* src: GUESS (low) */, unsigned id /* src: GUESS (low) */, long long* targetRef /* src: GUESS (medium) */, unsigned short* outFlags /* src: GUESS (low) */, unsigned* outValue /* src: GUESS (low) */) {
    SKD_FN(1411dfcf0);
    long long newRef = 0;  // src: GUESS (medium)
    bool found = this->GetNeighborFaceAndEdge(key, id, &newRef, outFlags, outValue);  // src: GUESS (low)
    if (!found)
        return false;
    long long ref = newRef;  // src: GUESS (medium)
    if (ref)
        _InterlockedIncrement((volatile long*)&((BSNavmesh*)ref)->_refCount);
    ref = newRef;
    Struct_1411dfcf0_oldRef* oldRef = (Struct_1411dfcf0_oldRef*)*targetRef;  // src: GUESS (medium)
    if (ref != (long long)oldRef) {
        if (ref)
            _InterlockedIncrement((volatile long*)&((BSNavmesh*)ref)->_refCount);
        ref = newRef;
        *targetRef = ref;
        if (oldRef) {
            // release the previous holder; destroy it when the count drops to zero
            if (_InterlockedDecrement((volatile long*)&oldRef->refCount) == 0)
                ((PolymorphicObject*)oldRef)->DeletingDtor(1);
            ref = newRef;
        }
    }
    if (ref) {
        // drop the temporary reference taken above
        if (_InterlockedExchangeAdd((volatile long*)&((BSNavmesh*)ref)->_refCount, -1) == 1)
            ((PolymorphicObject*)newRef)->DeletingDtor(1);
    }
    return found;  // src: GUESS (low)
}

// sub_1411dfdd0  name: BSNavmesh::GetMatchingEdge  // src: FO4_PDB (BSNavmesh::GetMatchingEdge, grow rv6 G1)
// sub_1411dfdd0 -- edge lookup in a face/edge adjacency table (16-byte entries at +0x28 with three neighbour
// ids at +6 and a 3-bit mask at +0xc): for face `a` and edge `b` find the neighbour face and the edge index in it
// that points back to `a`; for flagged (cross-mesh) edges consults the linked mesh via the global resolver
// DAT_1431ecc58 and sub_1411eaaa0. Fills *o1 (owning mesh), *o2 (neighbour face), *o3 (edge index).
bool BSNavmesh::GetNeighborFaceAndEdge(unsigned short faceIdx /* src: GUESS (medium) */, unsigned edgeIdx /* src: GUESS (medium) */, long long* outMesh /* src: GUESS (medium) */, unsigned short* outFace /* src: GUESS (medium) */, unsigned* outEdge /* src: GUESS (medium) */) {
    SKD_FN(1411dfdd0);
    bool found = false;  // src: GUESS (medium)
    if ((unsigned)faceIdx < this->triangles.size) {
        Struct_1411dfdd0_faceRec* faceRec = (Struct_1411dfdd0_faceRec*)&((clib::BSNavmeshTriangle*)this->triangles.data)[(unsigned long long)faceIdx];  // src: GUESS (medium)
        if (faceRec != 0 && F_(short, faceRec, 6 + (long long)(int)edgeIdx * 2) != (short)-1) {
            if (((faceRec->flags >> (edgeIdx & 31)) & 1) == 0) {
                *outMesh = (long long)this;
                unsigned short nbFace = F_(unsigned short, faceRec, 6 + (unsigned long long)edgeIdx * 2);  // src: GUESS (medium)
                *outFace = nbFace;
                Struct_1411dfdd0_nbRec* nbRec = (Struct_1411dfdd0_nbRec*)&((clib::BSNavmeshTriangle*)this->triangles.data)[(unsigned long long)nbFace];  // src: GUESS (medium)
                unsigned slot = 0;  // src: GUESS (medium)
                unsigned short* backRef = &nbRec->neighborFaces;  // src: GUESS (medium)
                unsigned slotBit = 1;  // src: GUESS (medium)
                do {
                    if (found) return found;
                    if ((((Struct_1411dfdd0_nbRec_b*)nbRec)->flags & slotBit) == 0 && *backRef == faceIdx) {
                        *outEdge = slot;
                        found = true;
                    }
                    slot++;
                    slotBit = _rotl(slotBit, 1);
                    backRef++;
                } while ((int)slot < 3);
            } else {
                unsigned short nbFace;  // src: GUESS (medium)
                Struct_1411dfdd0_curLink* linkRec;  // src: GUESS (medium)
                s64 linkMesh;  // src: GUESS (medium)
                if (edgeIdx < 3 &&
                    (nbFace = F_(unsigned short, (char*)this->triangles.data, 6 + ((long long)(int)edgeIdx + (unsigned long long)faceIdx * 8) * 2)) <
                        this->extraEdgeInfo.size &&
                    (linkRec = (Struct_1411dfdd0_curLink*)&((clib::BSNavmeshEdgeExtraInfo*)this->extraEdgeInfo.data)[(unsigned long long)nbFace]) != 0 && linkRec->navmeshId != 0) {
                    Opaque_1411dfdd0_resolver* resolver = (Opaque_1411dfdd0_resolver*)((BSNavmeshInfoMap*)BSNavmeshInfoMap_pInstance)->GetNavmeshInfo(linkRec->navmeshId);  // +0x9d edx = rec[4] (src: GUESS (low))
                    Struct_1411dfdd0_linkedMesh* linkedMesh;  // src: GUESS (medium)
                    if (resolver && BSPathingQueue_GetFirst(resolver /* src: GUESS (low) */, &linkedMesh)) {
                        unsigned short linkFace = linkRec->linkFace;  // src: GUESS (medium)
                        if ((unsigned)linkFace < linkedMesh->triangleCount) {
                            Struct_1411dfdd0_faceRec* linkEdgeRec = &linkedMesh->triangles[(unsigned long long)linkFace];  // src: GUESS (medium)
                            if (linkEdgeRec != 0) {
                                unsigned slot = 0;  // src: GUESS (medium)
                                s64 nbIdx = 0;  // src: GUESS (medium)
                                unsigned slotBit = 1;  // src: GUESS (medium)
                                Struct_1411dfdd0_linkedMesh* curMesh = linkedMesh;  // src: GUESS (medium)
                                do {
                                    if (found) return found;
                                    unsigned short curFace;  // src: GUESS (medium)
                                    Struct_1411dfdd0_curLink* curLink;  // src: GUESS (medium)
                                    if ((linkEdgeRec->flags & slotBit) != 0 && slot < 3 &&
                                        (F_(unsigned, curMesh->triangles, (unsigned long long)linkFace * 0x10 + 0xc) & slotBit) != 0 &&
                                        (curFace = F_(unsigned short, curMesh->triangles, 6 + (nbIdx + (unsigned long long)linkFace * 8) * 2)) <
                                            curMesh->extraEdgeInfoCount &&
                                        (curLink = (Struct_1411dfdd0_curLink*)(curMesh->extraEdgeInfo)[(unsigned long long)curFace].unk00) != 0 &&
                                        (curMesh = linkedMesh, curLink->navmeshId == this->QNavmeshID()) &&
                                        (curMesh = linkedMesh, curLink->linkFace == faceIdx)) {
                                        found = true;
                                        *outMesh = (long long)linkedMesh;
                                        *outFace = linkFace;
                                        *outEdge = slot;
                                    }
                                    slot++;
                                    slotBit = _rotl(slotBit, 1);
                                    nbIdx++;
                                } while ((int)slot < 3);
                            }
                        }
                    }
                }
            }
        }
    }
    return found;
}

// sub_1411e0480  name: BSNavmesh::Read  // src: FO4_PDB (?Read@BSNavmesh@@QEAAXAEAVBSPathingStreamRead@@@Z, matched within its source file (tools: small pool), confidence: medium: score 21.5, gap 20.6)
// sub_1411e0480 -- BSNavmesh::Read(stream) under alloc tag 0x4c: the NVNM payload through a BSPathingStreamRead
// (vtbl+0x20 read u32, +0x30 read u16): a leading u32, the cell/parent header into +0x108 (sub_1411b8ac0), then
// the arrays, each a u32 count + per-element reads:
//   vertices      BSTArray<0xC>  @+0x10 (zero-filled / sub_1404c07c0-constructed on growth)   sub_14124af90
//   triangles     BSTArray<0x10> @+0x28                                                    sub_1411fe030
//   edge links    BSTArray<0xC>  @+0x40 (resized by sub_1404c0e10)                          sub_14124b020
//   door links    BSTArray<0x10> @+0x58 (refcounted ptr at +0 of each element: released on clear, destroy
//                 tail sub_1411e9bb0, construct new sub_1411e9b70)                         sub_1411ebcb0
//   cover/u16     BSTArray<u16>  @+0x88                                                     vtbl+0x30
// and finally the navmesh grid at +0xa0 (sub_1411ddaa0). A failed growth keeps the old size.
void BSNavmesh::Read(PathingStreamMasterFileRead* stream /* src: GUESS (high) */) {
    SKD_FN(1411e0480);
    TagScope_1411e0480 tag(0x4c);
    int lead = 0;  // src: GUESS (medium) leading u32, read and discarded
    rd32(stream, &lead);
    BSTPathingFactoryManager_Read(stream, &this->parentCell);

    unsigned nv;  // src: GUESS (high) vertex count
    rd32(stream, &nv);
    Arr* verts = (Arr*)&this->vertices;  // src: GUESS (medium) vertex array
    if (nv && nv != verts->size) {
        if (nv > verts->cap) {
            if (!grow(verts, nv, 0xc)) goto verts_read;
            BSTArray_ConstructVertexRange(verts, verts->size, nv - verts->size);
        } else if (nv >= verts->size) {
            Struct_1411e0480_p* p = &((Struct_1411e0480_p*)verts->data)[verts->size];  // src: GUESS (low) tail cursor for zero-fill
            for (unsigned long long k = nv - verts->size; k; --k, ++p) {
                *(unsigned long long*)p = 0;
                p->unk08 = 0;
            }
        }
    }
    verts->size = nv;
verts_read:
    for (unsigned i = 0; i < nv; ++i) BSNavmeshVertex_Read(verts->data + 0xcULL * i, stream);

    unsigned nt;  // src: GUESS (high) triangle count
    rd32(stream, &nt);
    Arr* tris = (Arr*)&this->triangles;  // src: GUESS (medium) triangle array
    if (!nt || nt == tris->size || nt <= tris->cap || grow(tris, nt, 0x10)) tris->size = nt;
    for (unsigned i = 0; i < nt; ++i) sub_1411fe030(tris->data + 0x10ULL * i, stream);

    unsigned ne;  // src: GUESS (high) edge link count
    rd32(stream, &ne);
    NavMeshEdgeLinkArray_Resize(&this->extraEdgeInfo, ne);
    for (unsigned i = 0; i < ne; ++i) BSNavmeshEdgeExtraInfo_Read(((Struct_1411dfdd0_unk40_el*)this->extraEdgeInfo.data)[i].unk00, stream);

    unsigned nd;  // src: GUESS (high) door link count
    rd32(stream, &nd);
    Arr* doors = (Arr*)&this->doorPortals;  // src: GUESS (medium) door link array
    if (!nd) {
        char** e = (char**)doors->data;  // src: GUESS (low) element cursor
        if (e) {
            for (unsigned long long k = doors->size; k; --k, e += 2) {
                Struct_1411e0480_r* r = (Struct_1411e0480_r*)*e;  // src: GUESS (medium) refcounted object
                if (r && _InterlockedExchangeAdd((volatile long*)&r->refCount, -1) == 1)
                    ((PolymorphicObject*)r)->DeletingDtor(1);
            }
        }
        doors->size = nd;
    } else if (nd == doors->size) {
        doors->size = nd;
    } else if (nd <= doors->cap) {
        if (nd < doors->size)
            ReleaseRefcountedEntryRange_e9bb0(doors, nd, doors->size - nd);
        else
            ConstructNavmeshDoorLinkRange(doors, doors->size, nd - doors->size);
        doors->size = nd;
    } else if (grow(doors, nd, 0x10)) {
        ConstructNavmeshDoorLinkRange(doors, doors->size, nd - doors->size);
        doors->size = nd;
    }
    for (unsigned i = 0; i < nd; ++i) BSNavmeshTriangleDoorPortal_Read(doors->data + 0x10ULL * i, stream);

    unsigned nc;  // src: GUESS (high) cover u16 count
    rd32(stream, &nc);
    Arr* covers = (Arr*)&this->coverArray;  // src: GUESS (medium) u16 cover array
    if (!nc || nc == covers->size || nc <= covers->cap || grow(covers, nc, 2)) covers->size = nc;
    for (unsigned i = 0; i < nc; ++i)
        stream->DoRead_6(covers->data + 2ULL * i);

    BSNavmeshGrid_Read(&this->meshGrid, stream);
}

// sub_1411e1af0  name: BSNavmesh::AddTrianglesToGrid  // src: FO4_PDB (?AddTrianglesToGrid@BSNavmesh@@QEAA_NGG@Z, matched within its source file (tools: small pool), confidence: medium: score 20.5, gap 7.8)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1411e1af0 - triangle grid: for triangles [first..last] compute the xy bounding box of the three vertices,
// convert it to grid cells (cell size at +0xa4/+0xa8, origin at +0xac/+0xb0, N cells per row at +0xa0) and append
// the triangle index to the u16 array of every covered cell (cells are 0x18-byte BSTArray<u16>).
char BSNavmesh::AddTrianglesToGrid(unsigned short firstTri /* src: GUESS (medium) */, unsigned short lastTri /* src: GUESS (medium) */) {
    SKD_FN(1411e1af0);
    unsigned oldTag = core1_tlsAllocTag;  // src: GUESS (low)
    core1_tlsAllocTag = 0x4c;
    unsigned tri = firstTri;  // src: GUESS (high)
    if (firstTri <= (unsigned)lastTri) {
        do {
            unsigned short* t = (unsigned short*)((Struct_1411e1af0_data_el*)this->triangles.data)[(unsigned short)tri].vertexIndices;  // src: GUESS (medium)
            float* vb = (float*)this->vertices.data;  // src: GUESS (medium)
            float* vertexA = vb + 3ull * t[0];  // src: GUESS (medium)
            float* vertexB = vb + 3ull * t[1];  // src: GUESS (medium)
            float* vertexC = vb + 3ull * t[2];  // src: GUESS (medium)

            float firstX = vertexA[0], y0 = vertexA[1];  // src: GUESS (medium)
            float minX = mn(vertexC[0], mn(vertexB[0], mn(firstX, kFloat_Max)));  // src: GUESS (medium)
            float maxX = mx(vertexC[0], mx(vertexB[0], mx(firstX, kFloat_NegMax)));  // src: GUESS (medium)
            float minY = mn(vertexC[1], mn(vertexB[1], mn(y0, kFloat_Max)));  // src: GUESS (medium)
            float maxY = mx(vertexC[1], mx(vertexB[1], mx(y0, kFloat_NegMax)));  // src: GUESS (medium)

            float ox = this->meshGrid.gridBoundsMin.x;  // src: GUESS (medium)
            float oy = this->meshGrid.gridBoundsMin.y;  // src: GUESS (medium)
            float invX = kFloat_1_copy10 / this->meshGrid.columnSectionLen;  // src: GUESS (medium)
            float invY = kFloat_1_copy10 / this->meshGrid.rowSectionLen;  // src: GUESS (medium)
            float fracX = invX * (minX - ox);  // src: GUESS (medium)
            float fracY = invY * (minY - oy);  // src: GUESS (medium)

            int hi = (int)this->meshGrid.gridSize - 1;  // src: GUESS (medium)
            int cellMinX = clampCell(fracX, hi);  // src: GUESS (medium)
            int cellMinY = clampCell(fracY, hi);  // src: GUESS (medium)
            int cellMaxX = clampCell(invX * (maxX - ox), hi);  // src: GUESS (medium)
            int cellMaxY = clampCell(invY * (maxY - oy), hi);  // src: GUESS (medium)

            for (unsigned cy = cellMinY; cy <= (unsigned)cellMaxY; ++cy) {  // src: GUESS (medium)
                for (unsigned cx = cellMinX; cx <= (unsigned)cellMaxX; ++cx) {  // src: GUESS (medium)
                    Struct_1411e1af0_cell* cell = (Struct_1411e1af0_cell*)&((Struct_1412014f0*)this->meshGrid.gridData)[(unsigned)(cy * this->meshGrid.gridSize + cx)];
                    if (cell) {
                        HeapFunctor f;  // src: GUESS (medium)
                        f.vtbl = vtbl_1417e16e8;
                        f.arr = cell;
                        unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&cell->count, &f, cell->capacity, 2);  // src: GUESS (medium)
                        ((unsigned short*)cell->triangleIndices)[idx] = tri;
                    }
                }
            }
            ++tri;
        } while (tri <= (unsigned)lastTri);
    }
    core1_tlsAllocTag = oldTag;
    return 1;
}

// sub_1411e1ee0  name: BSNavmesh::RemoveTrianglesFromGrid  // src: FO4_PDB (?RemoveTrianglesFromGrid@BSNavmesh@@QEAA_NGG@Z, matched within its source file (tools: small pool), confidence: medium: score 14.9, gap 12.5)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1411e1ee0 - triangle grid (inverse of sub_1411e1af0): for triangles [first..last] find the cells covered by the xy
// bounding box and remove the triangle index from each cell's u16 array by moving the last element over it.
char BSNavmesh::RemoveTrianglesFromGrid(unsigned short firstTri /* src: GUESS (high) */, unsigned short lastTri /* src: GUESS (high) */) {
    SKD_FN(1411e1ee0);
    unsigned oldTag = core1_tlsAllocTag;  // src: GUESS (medium) saved TLS tag, restored on exit
    core1_tlsAllocTag = 0x4c;
    if (firstTri <= lastTri) {
        unsigned short triIdx = firstTri;  // src: GUESS (high) loop counter over triangles
        do {
            unsigned short* triVerts = (unsigned short*)((Struct_1411e1af0_data_el*)this->triangles.data)[triIdx].vertexIndices;  // src: GUESS (medium) triangle index record
            float* vertBase = (float*)this->vertices.data;  // src: GUESS (medium) vertex positions, 3 floats each
            float* vertexA = vertBase + 3ull * triVerts[0];  // src: GUESS (medium) vertex 0 of triangle
            float* vertexB = vertBase + 3ull * triVerts[1];  // src: GUESS (medium) vertex 1 of triangle
            float* vertexC = vertBase + 3ull * triVerts[2];  // src: GUESS (medium) vertex 2 of triangle

            float startX = vertexA[0];  // src: GUESS (medium) vertex 0 x
            float startY = vertexA[1];  // src: GUESS (medium) vertex 0 y
            float minX = mn_1411e1ee0(vertexC[0], mn_1411e1ee0(vertexB[0], mn_1411e1ee0(startX, kFloat_Max)));  // src: GUESS (high) xy bounds
            float maxX = mx_1411e1ee0(vertexC[0], mx_1411e1ee0(vertexB[0], mx_1411e1ee0(startX, kFloat_NegMax)));  // src: GUESS (high) xy bounds
            float minY = mn_1411e1ee0(vertexC[1], mn_1411e1ee0(vertexB[1], mn_1411e1ee0(startY, kFloat_Max)));  // src: GUESS (high) xy bounds
            float maxY = mx_1411e1ee0(vertexC[1], mx_1411e1ee0(vertexB[1], mx_1411e1ee0(startY, kFloat_NegMax)));  // src: GUESS (high) xy bounds

            float gridOriginX = this->meshGrid.gridBoundsMin.x;  // src: GUESS (medium) grid origin x
            float gridOriginY = this->meshGrid.gridBoundsMin.y;  // src: GUESS (medium) grid origin y
            float invCellX = kFloat_1_copy10 / this->meshGrid.columnSectionLen;  // src: GUESS (medium) inverse cell size x
            float invCellY = kFloat_1_copy10 / this->meshGrid.rowSectionLen;  // src: GUESS (medium) inverse cell size y

            int hi = (int)this->meshGrid.gridSize - 1;  // src: GUESS (medium) last valid cell index per axis
            int cellMinX = clampCell_1411e1ee0(invCellX * (minX - gridOriginX), hi);  // src: GUESS (medium) cell range start x
            int cellMinY = clampCell_1411e1ee0(invCellY * (minY - gridOriginY), hi);  // src: GUESS (medium) cell range start y
            int cellMaxX = clampCell_1411e1ee0(invCellX * (maxX - gridOriginX), hi);  // src: GUESS (medium) cell range end x
            int cellMaxY = clampCell_1411e1ee0(invCellY * (maxY - gridOriginY), hi);  // src: GUESS (medium) cell range end y

            for (unsigned cy = cellMinY; cy <= (unsigned)cellMaxY; ++cy) {
                for (unsigned cx = cellMinX; cx <= (unsigned)cellMaxX; ++cx) {
                    char* cells = (char*)this->meshGrid.gridData;  // src: GUESS (medium) cell array base
                    unsigned cellIdx = cy * this->meshGrid.gridSize + cx;  // src: GUESS (medium) flattened cell index
                    Struct_1411e1ee0_cell* cell = (Struct_1411e1ee0_cell*)&((Struct_1412014f0*)cells)[cellIdx];  // src: GUESS (medium) cell record
                    unsigned count = cell->count;  // src: GUESS (medium) triangles stored in cell
                    unsigned found = 0xFFFFFFFFu;  // src: GUESS (medium) position of triIdx in cell, or -1
                    unsigned i = 0;  // src: GUESS (high) search index
                    if (count) {
                        do {
                            if (found != 0xFFFFFFFFu)
                                break;
                            found = (*(unsigned short**)&((Struct_1412014f0*)cells)[cellIdx].triangleIndices)[i] == triIdx ? i : 0xFFFFFFFFu;
                            ++i;
                        } while (i < count);
                    }
                    unsigned rest = count - found - 1;  // src: GUESS (low) elements after found
                    unsigned n = rest < 1u ? rest : 1u;  // src: GUESS (low) elements to move, at most one
                    // swap-remove: move the last element over the found slot
                    BSTArrayBase_MoveItems(&cell->count, *(char**)&((Struct_1412014f0*)cells)[cellIdx].triangleIndices, found, count - n, n, 2);
                    cell->count += 0xFFFFFFFFu;
                }
            }
            ++triIdx;
        } while (triIdx <= lastTri);
    }
    core1_tlsAllocTag = oldTag;
    return 1;
}

// sub_1411e2320  name: BSNavmesh::GetNormal  // src: COMMONLIB (CommonLibSSE-po3)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_1411e2320 -- unit normal of navmesh triangle `tri` (triangles 0x10 bytes at +0x28 with u16
//   vertex indices at +0/+2/+4; vertices NiPoint3[] at +0x10), returned by value through `out`:
//   normalize((v1 - v0) x (v2 - v0)), or the zero vector when the length is <= 1e-6.
void* BSNavmesh::GetNormal(void* out__p, unsigned short tri) {
    SKD_FN(1411e2320);
    Pt* out = (Pt*)out__p;
    Pt* v = (Pt*)this->vertices.data;
    unsigned short* t = (unsigned short*)((Struct_1411e1af0_data_el*)this->triangles.data)[(unsigned long long)tri].vertexIndices;
    const Pt& vertexA = v[t[0]];
    const Pt& vertexB = v[t[1]];
    const Pt& vertexC = v[t[2]];
    float ax = vertexB.x - vertexA.x;
    float ay = vertexB.y - vertexA.y;
    float az = vertexB.z - vertexA.z;
    float bx = vertexC.x - vertexA.x;
    float by = vertexC.y - vertexA.y;
    float bz = vertexC.z - vertexA.z;
    float nx = bz * ay - by * az;
    float ny = bx * az - bz * ax;
    float nz = by * ax - bx * ay;
    float len = sqrtf(ny * ny + nx * nx + nz * nz);
    if (len > 1e-06f) {
        float inv = 1.0f / len;
        nz *= inv;
        ny *= inv;
        nx *= inv;
    } else {
        nz = 0.0f;
        ny = 0.0f;
        nx = 0.0f;
    }
    out->x = nx;
    out->y = ny;
    out->z = nz;
    return out;
}

// sub_1411e3050  name: BSNavmesh::FindTriangleForLocation  // src: LE_MAP (?FindTriangleForLocation@BSNavmesh@@QBEGABVNiPoint3@@AAUFindTriangleForLocationFilter@@AAM@Z, matched within its source file (tools: small pool), confidence: medium: score 18.4, gap 5.3)
// sub_1411e3050: scan candidate list (sub_1411dd270), score each with sub_1411e38d0, return best index or 0xFFFF.
unsigned short BSNavmesh::FindTriangleForLocation(unsigned int* query /* src: GUESS (low) */, long long* scoreCtx /* src: GUESS (low) */, float* outBestDist /* src: GUESS (medium) */) {
    SKD_FN(1411e3050);
    unsigned int flt_max_bits = 0x7F7FFFFFu;
    float bestDist = *(float*)&flt_max_bits;  // src: GUESS (medium) starts at FLT_MAX
    unsigned int index = 0;  // src: GUESS (medium) loop counter
    Struct_1411e3050_candidateList* candidateList = 0;  // src: GUESS (medium) filled by sub_1411dd270
    unsigned short bestIndex = 0xFFFF;  // src: GUESS (medium) 0xFFFF means none found
    FindTriangleForLocationFilterCheckDeltaZ* ctx = (FindTriangleForLocationFilterCheckDeltaZ*)scoreCtx;  // src: GUESS (low)
    float* outDist = outBestDist;  // src: GUESS (low)
    BSNavmeshGrid_GetTriangleData((unsigned long long)&this->meshGrid.gridSize, (float*)query, (u64*)&candidateList);
    if (!candidateList)
        return 0xFFFF;
    bool stopScan = false;  // src: GUESS (high) set once a score under 40 is found
    unsigned int count = candidateList->count;  // src: GUESS (low)
    if (count) {
        long long byteOff = 0;  // src: GUESS (medium) byte offset into the u16 array
        do {
            if (stopScan)
                break;
            unsigned short candIdx = *(unsigned short*)(byteOff + candidateList->triangleIndices);  // src: GUESS (medium)
            // flag 0x20 on the entry marks it as skipped
            if ((((Struct_BSNavmesh_triangles_data_el_2*)this->triangles.data)[candIdx].unk0C & 0x20) == 0) {
                float score;  // src: GUESS (medium) candidate score
                // ray-triangle hit test + callback; returns nonzero on a hit
                if (this->IsPointInsideTriangle(candIdx, query, (long long*)ctx, &score)) {
                    float absScore = score < 0.0f ? -score : score;  // src: GUESS (medium) absolute value
                    score = absScore;
                    if (!(absScore >= bestDist)) {
                        bestIndex = candIdx;
                        bestDist = absScore;
                        stopScan = !(absScore >= 40.0f);  // src: GUESS (low) 40 looks like an early-out threshold
                    }
                }
            }
            ++index;
            byteOff += 2;
        } while (index < count);
        if (bestIndex != 0xFFFF)
            *outDist = bestDist;
    }
    return bestIndex;  // src: GUESS (low)
}

// sub_1411e31d0  name: BSNavmesh::FindClosestTriangleForLocation  // src: LE_MAP (?FindClosestTriangleForLocation@BSNavmesh@@QBE_NABVNiPoint3@@AAGAA_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1411e31d0 -- forward to sub_1411e3200 with the global table pointer (+8) spliced in as the 3rd arg.
unsigned char BSNavmesh::FindClosestTriangleForLocation(void* position /* src: GUESS (low) */, void* extra /* src: GUESS (low) */, void* flags /* src: GUESS (low) */) {
    SKD_FN(1411e31d0);
    // 3rd argument is the global table's +8 sub-object, not a caller value
    return this->FindClosestTriangleForLocation((float*)position, (FindTriangleForLocationFilterCheckDeltaZ*)((Struct_1411e31d0_DAT_1431ec8d8*)BSPathing_pInstance)->deltaZFilter, (unsigned short*)extra, (char*)flags);
}

// sub_1411e3850  name: BSNavmesh::IsPointInsideNavmesh  // src: FO4_PDB (?IsPointInsideNavmesh@BSNavmesh@@QEAA_NAEBVNiPoint3@@@Z, matched within its source file (tools: small pool), confidence: medium: score 15.9, gap 15.9)
bool BSNavmesh::HasTrackedTarget(void* target /* src: GUESS (low) */) {
    SKD_FN(1411e3850);
    // Lookup result 0xFFFF means "not found"; the global's +8 slot is the table passed through.
    return BSNavmesh_FindClosestValidTriangle(this, target, ((Struct_1411e31d0_DAT_1431ec8d8*)BSPathing_pInstance)->deltaZFilter) != 0xFFFF;
}

// sub_1411e38a0  name: BSNavmesh::IsPointInsideTriangle  // src: FO4_PDB (order: between 1411e2320 and 1411e78b0; same size, bytes alike, no other candidate close; FO4 size 33, here 33)
// sub_1411e38a0: forwards (a1,a2,a3) to sub_1411e38d0 with r9 = *DAT_1431ec8d8 + 8 and a4 as the stack arg.
void BSNavmesh::IsPointInsideTriangle(unsigned short flags /* src: GUESS (low) */, unsigned int* outId /* src: GUESS (low) */, float* outValue /* src: GUESS (low) */) {
    SKD_FN(1411e38a0);
    this->IsPointInsideTriangle(flags, outId, (long long*)(((char*)BSPathing_pInstance) + 8), outValue);
}

// sub_1411e38d0  name: BSNavmesh::IsPointInsideTriangle  // src: FO4_PDB (order: between 1411e38a0 and 1411e3a50; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 419, here 369)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1411e38d0 -- fetch triangle param_2's 3 verts, test against a ray (sub_1411fa5f0); on hit
//   build the result point (param_3 offset by *param_5 in z) and dispatch via param_4 vtable[1].
// sub_1411fa5f0 is IsPointInTriangleXYWithHeightRange.
char BSNavmesh::IsPointInsideTriangle(unsigned short tri_index /* src: GUESS (high) */, unsigned int* ray_point /* src: GUESS (medium) */, long long* callback /* src: GUESS (medium) */, float* ray_dist /* src: GUESS (medium) */) {
    SKD_FN(1411e38d0);
    struct V {
        int x, y, z;
    } cornerA, cornerB, cornerC;  // src: GUESS (low) (triangle vertex copies)
    long long verts = (long long)this->vertices.data;  // src: GUESS (medium) (vertex buffer)
    unsigned short* idx = (unsigned short*)&((clib::BSNavmeshTriangle*)this->triangles.data)[(unsigned long long)tri_index];  // src: GUESS (medium) (index buffer)
    unsigned long long u;  // src: GUESS (low) (vertex index)
    u = idx[0];
    cornerA.x = ((Struct_1411e38d0_verts_el*)verts)[u].x;
    cornerA.y = ((Struct_1411e38d0_verts_el*)verts)[u].y;
    cornerA.z = ((Struct_1411e38d0_verts_el*)verts)[u].z;
    u = idx[1];
    cornerB.x = ((Struct_1411e38d0_verts_el*)verts)[u].x;
    cornerB.y = ((Struct_1411e38d0_verts_el*)verts)[u].y;
    cornerB.z = ((Struct_1411e38d0_verts_el*)verts)[u].z;
    u = idx[2];
    cornerC.x = ((Struct_1411e38d0_verts_el*)verts)[u].x;
    cornerC.y = ((Struct_1411e38d0_verts_el*)verts)[u].y;
    cornerC.z = ((Struct_1411e38d0_verts_el*)verts)[u].z;

    char hit = BSNavmeshMath_IsPointInsideTriangle(&cornerA, &cornerB, &cornerC, ray_point, ray_dist, 0x7f7fffff, 0x7f7fffff);  // src: GUESS (medium) (ray test result)
    if (hit != '\0') {
        // Result point: ray_point xyz with z offset by *ray_dist.
        struct {
            int a;
            int b;
            float c;
        } out;  // src: GUESS (medium) (result point)
        out.a = ray_point[0];
        out.b = ray_point[1];
        out.c = *(float*)&ray_point[2] + *ray_dist;
        return ((char (*)(void*, unsigned int*, long long, unsigned long long, void*))(*(const FindTriangleForLocationFilter_vtbl**)callback)->IsValidTri)(callback, ray_point, (long long)this, tri_index, &out);
    }
    return hit;
}

// sub_1411e3a50  name: BSNavmesh::ComputeTriangleZForLocation  // src: FO4_PDB (order: between 1411e38a0 and 1411e70b0; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 354, here 352)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1411e3a50 -- point-in-triangle test + height interpolation on a navmesh.
//   p1: mesh (verts @+0x10 as 0xc-byte {x,y,z}, triangles @+0x28 as 0x10-byte
//   {u16 firstIndex,secondIndex,thirdIndex,flags...}); p2: triangle index; p3: query {x,y}; p4: out height.
//   Returns (flags<<8)|1 if inside (and writes interpolated z), else flags<<8.
//   Degenerate (|cross|<=0.01) -> outside. No EH; pure float.
long long BSNavmesh::ComputeTriangleZForLocation(unsigned short triIndex /* src: GUESS (high) */, float* query /* src: GUESS (high) */, float* outHeight /* src: GUESS (high) */) {
    SKD_FN(1411e3a50);
    long long verts = (long long)this->vertices.data;  // src: GUESS (medium) vertex array base
    unsigned short* tri = (unsigned short*)&((clib::BSNavmeshTriangle*)this->triangles.data)[(unsigned long long)triIndex];  // src: GUESS (medium) triangle record
    unsigned long long firstIndex = tri[0];  // src: GUESS (medium) vertex index 0
    unsigned long long secondIndex = tri[1];  // src: GUESS (medium) vertex index 1
    float originY = ((Struct_1411e3a50_verts_el*)verts)[firstIndex].y;  // src: GUESS (medium) vertex 0 y
    float originX = ((Struct_1411e3a50_verts_el*)verts)[firstIndex].x;  // src: GUESS (medium) vertex 0 x
    unsigned long long thirdIndex = tri[2];  // src: GUESS (medium) vertex index 2
    float secondX = ((Struct_1411e3a50_verts_el*)verts)[secondIndex].x;  // src: GUESS (medium) vertex 1 x
    float secondY = ((Struct_1411e3a50_verts_el*)verts)[secondIndex].y;  // src: GUESS (medium) vertex 1 y
    float thirdY = ((Struct_1411e3a50_verts_el*)verts)[thirdIndex].y;  // src: GUESS (medium) vertex 2 y
    float thirdX = ARRAY_ELEMENT(Struct_1411e3a50_verts_el_b, verts, thirdIndex)->x;  // src: GUESS (medium) vertex 2 x
    float cross = (secondX - originX) * (thirdY - originY) - (thirdX - originX) * (secondY - originY);  // src: GUESS (high) twice-area cross product
    unsigned long long flags = (unsigned long long)(unsigned char)(tri[2] >> 8);  // src: GUESS (medium) triangle flag byte

    float absCross = cross;  // src: GUESS (medium) |cross| for degeneracy test
    unsigned absBits = *(unsigned*)&absCross & 0x7fffffff;  // src: GUESS (low) float abs via bit mask
    absCross = *(float*)&absBits;
    long long ret;  // src: GUESS (medium) return value
    if (absCross <= 0.01f) {
        ret = flags << 8;
    } else {
        float qx = *query;  // src: GUESS (medium) query x
        ret = (flags << 8) | 1;
        float qy = query[1];  // src: GUESS (medium) query y
        secondX = secondX - qx;
        thirdX = thirdX - qx;
        thirdY = thirdY - qy;
        secondY = secondY - qy;
        cross = 1.0f / cross;
        // barycentric weights scaled by 1/cross, interpolate z from vertex z (offset 8)
        *outHeight = ((originY - qy) * thirdX - (originX - qx) * thirdY) * cross *
                         ((Struct_1411e3a50_verts_el*)verts)[secondIndex].z +
                     (thirdY * secondX - secondY * thirdX) * cross *
                         ((Struct_1411e3a50_verts_el*)verts)[firstIndex].z +
                     ((originX - qx) * secondY - (originY - qy) * secondX) * cross *
                         ((Struct_1411e3a50_verts_el*)verts)[thirdIndex].z;
    }
    return ret;
}

// sub_1411e3bc0  name: BSNavmesh::ComputeNavMeshZForLocation  // src: LE_MAP (?ComputeNavMeshZForLocation@BSNavmesh@@QBE_NABVNiPoint3@@AAUFindTriangleForLocationFilter@@AAM@Z, matched within its source file (tools: small pool), confidence: medium: score 12.8, gap 5.3)
// sub_1411e3bc0: look up the candidate triangle list for the position a2 (sub_1411dd270 on the navmesh at a1+0xa0),
// then test each triangle with sub_1411e38d0 (delta-Z filter FindTriangleForLocationFilterCheckDeltaZ{vtbl, a3, a4}) until
// one hits; on a hit store the found height + a2.z through a5.
long long BSNavmesh::ComputeNavMeshZForLocation(unsigned int* pos /* src: GUESS (medium) */, float x /* src: GUESS (low) */, float y /* src: GUESS (low) */, float* outHeight /* src: GUESS (medium) */) {
    SKD_FN(1411e3bc0);
    FilterCheckDeltaZ ctx;  // src: GUESS (medium)
    ctx.vt = vtbl_141868420;
    ctx.x = x;
    ctx.y = y;
    unsigned char hit = 0;  // src: GUESS (medium)
    unsigned int index = 0;  // src: GUESS (medium)
    Struct_1411e3050_candidateList* triList = 0;  // src: GUESS (medium)
    BSNavmeshGrid_GetTriangleData((unsigned long long)&this->meshGrid.gridSize, (float*)pos, (u64*)&triList);
    Struct_1411e3050_candidateList* triArray = triList;  // src: GUESS (medium)
    if (triList) {
        float height = 0.0f;  // src: GUESS (medium)
        unsigned int count = triList->count;  // src: GUESS (medium)
        if (count) {
            long long offset = 0;  // src: GUESS (medium)
            float* out = outHeight;  // src: GUESS (medium)
            while (!hit) {
                unsigned short triIndex = *(unsigned short*)(offset + triArray->triangleIndices);  // src: GUESS (medium)
                hit = this->IsPointInsideTriangle(triIndex, pos, (long long*)&ctx, &height);  // src: GUESS (low)
                if (hit)
                    *out = height + ((Struct_1411e3bc0_pos*)pos)->z;
                ++index;
                offset += 2;
                if (index >= count)
                    break;
                triArray = triList;
            }
        }
    }
    return hit;  // src: GUESS (low)
}

// sub_1411e52c0  name: CombatNavmeshSearchT::TestTriangleEdgeCrossing  // src: GUESS (confidence: medium) (loads 3 triangle verts via index, tests each edge with a segment-hit helper, returns first hit edge )
// sub_1411e52c0 -- ray/triangle edge pick: load 3 indexed verts, test each edge (i,(i+1)%3)
// sub_1411fbb50 is SegmentSegmentIntersect2D
int BSNavmesh::TestTriangleEdgeCrossing(unsigned short triIndex /* src: GUESS (low) */, int skipEdge /* src: GUESS (medium) */, void* segmentStart /* src: GUESS (low) */, void* segmentEnd /* src: GUESS (low) */, void* hitPoint /* src: GUESS (low) */, char* outFlag0 /* src: GUESS (medium) */, char* outFlag1 /* src: GUESS (medium) */) {
    SKD_FN(1411e52c0);
    int edgeHit = -1;  // src: GUESS (medium) -- index of first edge that hit, -1 if none
    *outFlag0 = 0;
    *outFlag1 = 0;
    long long vertices = (long long)this->vertices.data;  // src: GUESS (medium)
    unsigned short* idx = (unsigned short*)&((clib::BSNavmeshTriangle*)this->triangles.data)[(unsigned long long)triIndex];  // src: GUESS (medium)
    int tri[12];  // src: GUESS (medium) -- 3 verts x 3 floats, padded to 12
    unsigned long long vi;  // src: GUESS (medium)
    vi = idx[0];
    tri[0] = ((Struct_1411e52c0_vertices_el*)vertices)[vi].x;
    tri[1] = ((Struct_1411e52c0_vertices_el*)vertices)[vi].y;
    tri[2] = ((Struct_1411e52c0_vertices_el*)vertices)[vi].z;
    vi = idx[1];
    tri[3] = ((Struct_1411e52c0_vertices_el*)vertices)[vi].x;
    tri[4] = ((Struct_1411e52c0_vertices_el*)vertices)[vi].y;
    tri[5] = ((Struct_1411e52c0_vertices_el*)vertices)[vi].z;
    vi = idx[2];
    tri[6] = ((Struct_1411e52c0_vertices_el*)vertices)[vi].x;
    tri[7] = ((Struct_1411e52c0_vertices_el*)vertices)[vi].y;
    tri[8] = ((Struct_1411e52c0_vertices_el*)vertices)[vi].z;
    int edge = 0;  // src: GUESS (high) -- loop counter over the 3 edges
    do {
        if (edgeHit != -1) return edgeHit;
        if (edge != skipEdge) {
            int next = (edge + 1) % 3;  // src: GUESS (high) -- edge end vertex wraps mod 3
            char hit = sub_1411fbb50(segmentStart, segmentEnd, &tri[edge * 3], &tri[next * 3],
                                     0x3f800000, hitPoint, outFlag0, outFlag1);
            if (hit != 0) edgeHit = edge;
        }
        edge = edge + 1;
    } while (edge < 3);
    return edgeHit;  // src: GUESS (low)
}

// sub_1411e5450  name: BSNavmesh::FindInterectingEdge2  // src: FO4_PDB (order: between 1411e38a0 and 1411e70b0; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 425, here 420)
// locals: src: GUESS (confidence: medium) (named from their use)
// Gathers 3 indexed vertices into a 9-float window and runs a 3-step edge test calling sub_1411fb4b0; sets a2[0]=3,a2[1]=i on hit.
__int64 BSNavmesh::FindInterectingEdge2(int* out /* src: GUESS (medium) */, unsigned short triIndex /* src: GUESS (medium) */, int edgeCount /* src: GUESS (low) */, void* ctxA /* src: GUESS (low) */, void* ctxB /* src: GUESS (low) */) {
    SKD_FN(1411e5450);
    float window[9] = {0, 0, 0, 0, 0, 0, 0, 0, 0};  // src: GUESS (high)
    float* cursor = window + 2;  // src: GUESS (medium)
    int edge;  // src: GUESS (medium)
    __int64 hitResult;  // src: GUESS (medium)
    float* verts = (float*)this->vertices.data;  // src: GUESS (low)
    unsigned short* tbl = (unsigned short*)ARRAY_ELEMENT(Struct_1411e5450_triangles_data_el, this->triangles.data, triIndex);  // src: GUESS (medium)

    out[1] = -1;
    edge = 0;
    out[0] = 0;

    // Copy the 3 triangle vertices (x,y,z each) into the window.
    unsigned short firstIndex = tbl[0];  // src: GUESS (medium)
    window[0] = verts[3 * firstIndex];
    window[1] = verts[3 * firstIndex + 1];
    window[2] = verts[3 * firstIndex + 2];
    unsigned short secondIndex = tbl[1];  // src: GUESS (medium)
    window[3] = verts[3 * secondIndex];
    window[4] = verts[3 * secondIndex + 1];
    window[5] = verts[3 * secondIndex + 2];
    unsigned short thirdIndex = tbl[2];  // src: GUESS (medium)
    window[6] = verts[3 * thirdIndex];
    window[7] = verts[3 * thirdIndex + 1];
    window[8] = verts[3 * thirdIndex + 2];

    do {
        if (*out)
            break;
        if (edge != edgeCount) {
            hitResult = (edge + 1) % 3;
            float* next = window + 3 * hitResult;  // src: GUESS (medium)
            if (*next != cursor[-2] || next[1] != cursor[-1] || next[2] != *cursor) {
                hitResult = BSNavmeshMath_Find2DIntersectionStable(window + 3 * edge, next, ctxA, ctxB, out + 2);  // src: GUESS (low)
                if ((unsigned char)hitResult) {
                    out[0] = 3;
                    out[1] = edge;
                }
            }
        }
        ++edge;
        cursor += 3;
    } while (edge < 3);
    return hitResult;  // src: GUESS (low)
}

// sub_1411e5fa0  name: BSNavmesh::RemoveObstacle  // src: LE_MAP (?RemoveObstacle@BSNavmesh@@QAE_NABV?$NiPointer@VBSNavmeshObstacleData@@@@AAUTaskPortalSwap@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1411e5fa0: with the TLS alloc tag set to 0x4c, linear-searches the pointer array at a1+0xd0 (count a1+0xe0) for an
// element whose +0x18 equals *a2; on a hit calls sub_1411e6050(a1, index, a3).
char BSNavmesh::RemoveObstacle(unsigned long long* key /* src: GUESS (medium) */, void* arg /* src: GUESS (low) */) {
    SKD_FN(1411e5fa0);
    unsigned savedTag = core1_tlsAllocTag;  // src: GUESS (high)
    core1_tlsAllocTag = 0x4c;
    char result = 0;  // src: GUESS (medium)
    unsigned index = 0;  // src: GUESS (high)
    if (this->obstacles.size != 0) {
        char** elements = (char**)this->obstacles.data;  // src: GUESS (medium)
        do {
            if (((Struct_1411e5fa0_index*)elements[index])->obstacleData == *key) {
                if (index != 0xffffffffu)
                    result = BSNavmesh_RemoveObstacle_e6050(this, index, arg);
                break;
            }
            ++index;
        } while (index < this->obstacles.size);
    }
    core1_tlsAllocTag = savedTag;
    return result;
}

// sub_1411e6050  name: BSNavmesh::RemoveObstacle  // src: FO4_PDB (?RemoveObstacle@BSNavmesh@@QEAA_NI_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_1411e6050: rolls back or processes entries in a manager array from index a2
char BSNavmesh::RemoveObstacle(unsigned int index /* src: GUESS (medium) */, void* ctx /* src: GUESS (low) */) {
    SKD_FN(1411e6050);
    TagScope_1411e6050 tag(0x4C);  // src: GUESS (low) tag value kept for the TLS scope

    char** entries = (char**)this->obstacles.data;  // src: GUESS (medium)
    BSNavmeshObstacleUndoData* entry = (BSNavmeshObstacleUndoData*)entries[index];  // src: GUESS (medium)
    if (index == this->obstacles.size - 1) {
        HelperObj helper;  // src: GUESS (medium)
        if ((entry->applyState) == 1) {
            BSNavmeshObstacleCutter_UndoNavMeshFromObstacleUndoData(helper.buf, (char*)this, (char*)entry, ctx);
        }
        BSNavmeshObstacleCutter_ResetNavMeshFromObstacleUndoData(helper.buf, this, (char*)entry);
        BSNavmesh_RemoveObstacleUndoData(this, index);
    } else {
        unsigned int tier = 0;  // src: GUESS (low) max of 3-bit fields
        if (entry->touchedTriangles.size > 0) {
            uint16_t* idxList = (uint16_t*)entry->touchedTriangles.data;  // src: GUESS (medium)
            char* table = (char*)this->triangles.data;  // src: GUESS (medium)
            uintptr_t count = entry->touchedTriangles.size;  // src: GUESS (medium)
            do {
                unsigned int prevTier = tier;  // src: GUESS (low)
                uint16_t idx = *idxList;  // src: GUESS (medium)
                tier = (((Struct_BSNavmesh_triangles_data_el_2*)table)[(uintptr_t)idx].unk0C >> 13) & 7;
                if (prevTier > tier) {
                    tier = prevTier;
                }
                ++idxList;
                --count;
            } while (count);
        }
        if (entry->savedTriangleLinks.size > 0) {
            uint16_t* idxListB = (uint16_t*)entry->savedTriangleLinks.data;  // src: GUESS (medium)
            char* table = (char*)this->triangles.data;  // src: GUESS (medium)
            uintptr_t countB = entry->savedTriangleLinks.size;  // src: GUESS (medium)
            do {
                unsigned int prevTierB = tier;  // src: GUESS (low)
                uint16_t idx = *idxListB;  // src: GUESS (medium)
                tier = (((Struct_BSNavmesh_triangles_data_el_2*)table)[(uintptr_t)idx].unk0C >> 13) & 7;
                if (prevTierB > tier) {
                    tier = prevTierB;
                }
                idxListB += 6;
                --countB;
            } while (countB);
        }
        if (!tier) {
            HelperObj helper;  // src: GUESS (medium)
            if ((entry->applyState) == 1) {
                BSNavmeshObstacleCutter_UndoNavMeshFromObstacleUndoData(helper.buf, (char*)this, (char*)entry, ctx);
            }
        } else {
            PtrScrapArray pending;  // src: GUESS (medium)
            pending.reserve(0x64u);
            {
                HelperObj helper;  // src: GUESS (medium)
                unsigned int j = this->obstacles.size - 1;  // src: GUESS (medium)
                unsigned int stop = index - 1;  // src: GUESS (medium)
                if (j != stop) {
                    do {
                        Struct_1411e1ee0_cell* item = (Struct_1411e1ee0_cell*)((char**)this->obstacles.data)[j];  // src: GUESS (medium)
                        if (item->count == 1) {
                            BSNavmeshObstacleCutter_UndoNavMeshFromObstacleUndoData(helper.buf, (char*)this, (char*)item, ctx);
                            if (j > index) {
                                Struct_1411e6050_item2* item2 = (Struct_1411e6050_item2*)((char**)this->obstacles.data)[j];  // src: GUESS (medium)
                                pending.push_back(*(RefObj**)&item2->obstacleData);
                            }
                        }
                        BSNavmeshObstacleCutter_ResetNavMeshFromObstacleUndoData(helper.buf, this, ((char**)this->obstacles.data)[j]);
                        BSNavmesh_RemoveObstacleUndoData(this, j);
                        --j;
                    } while (j != stop);
                }
                while (j != 0xFFFFFFFFu) {
                    Struct_1411e1ee0_cell* cur = (Struct_1411e1ee0_cell*)((char**)this->obstacles.data)[j];  // src: GUESS (medium)
                    if (cur->count != 3) {
                        break;
                    }
                    BSNavmeshObstacleCutter_ResetNavMeshFromObstacleUndoData(helper.buf, this, (char*)cur);
                    BSNavmesh_RemoveObstacleUndoData(this, j);
                    --j;
                }
                for (unsigned int i = 0; i < pending.size; ++i) {  // src: GUESS (high)
                    BSNavmeshObstacleManager_ApplyObstacle(helper.buf, (char*)this, &((unsigned long long*)pending.data)[(uintptr_t)i], ctx);
                }
            }
        }
    }
    return 1;
}

// sub_1411e6410  name: sub_1411e6410_ProcessAllEntriesReverse  // src: GUESS (confidence: low) (calls sub_1411e6050(this, i, &scratch) for i = count-1 .. 0 with count at +0xe0, under alloc tag 0x4c)
// Builds two empty scrap arrays (one work record at rsp+0x28), runs sub_1411e6050 for every index from
// this+0xe0 - 1 down to 0, then tears both arrays down. The TLS alloc tag is 0x4c for the duration.
void BSNavmesh::sub_1411e6410() {
    SKD_FN(1411e6410);
    TagScope_1411e6410 tag(0x4c);  // alloc tag held for the whole loop  // src: GUESS (medium)
    Work w;  // src: GUESS (medium) scrap arrays used as scratch
    for (unsigned i = this->obstacles.size - 1; i != 0xFFFFFFFFu; --i)  // src: GUESS (medium)
        BSNavmesh_RemoveObstacle_e6050(this, i, &w);
}

// sub_1411e6610  name: BSNavmesh::RemoveObstacleUndoData  // src: FO4_PDB (order: between 1411e38a0 and 1411e70b0; position, no other candidate close, 1 direct neighbour paired; FO4 size 195, here 209)
// sub_1411e6610: TLS-tag-guarded release of slot a2 in a1's array, then shift via sub_140ce0980 and decrement count.
unsigned BSNavmesh::RemoveObstacleUndoData(unsigned index /* src: GUESS (medium) */) {
    SKD_FN(1411e6610);
    TagScope_1411e6610 tagGuard(0x4C);  // src: GUESS (medium) — restores the TLS tag on return
    unsigned remaining = this->obstacles.size - index - 1;  // src: GUESS (medium)
    int moveCount = (remaining < 1u) ? (int)remaining : 1;  // src: GUESS (medium)
    NiRefObject* entry = (NiRefObject*)((char**)this->obstacles.data)[(size_t)index];  // src: GUESS (medium)
    if (entry && _InterlockedExchangeAdd((volatile long*)&entry->_refCount, -1) == 1)
        entry->DeleteThis();  // last reference: release object
    BSTArrayBase_MoveItems(&this->obstacles.size, (char*)this->obstacles.data, index,
                           this->obstacles.size - moveCount, moveCount, 8);
    --this->obstacles.size;
    return tagGuard.old;
}

// sub_1411e6810  name: BSNavmesh::GetObstacleForTriangle  // src: LE_MAP (matched by reading the code, confidence: high: triangle key in triangleToObstacleMap gives the obstacle data pointer; LE map, same parameters)
bool BSNavmesh::sub_1411e6810(unsigned short key /* src: GUESS (medium) */, void** outRef /* src: GUESS (medium) */) {
    SKD_FN(1411e6810);
    NavMeshKeyTable* table = this->triangleToObstacleMap;  // src: GUESS (medium)
    unsigned hash;  // src: GUESS (low)
    BSCRC32_CRC_4Bytes(&hash, key);  // src: GUESS (low)
    char* buckets = (char*)table->entries;  // src: GUESS (medium)
    bool found = false;  // src: GUESS (low)
    if (buckets) {
        // bucket index: hash masked by (bucketCount - 1)
        unsigned long long bucketIndex = (unsigned long long)(table->count - 1) & (unsigned long long)hash;
        Struct_1411e6810_entry* entry = &((Struct_1411e6810_entry*)buckets)[bucketIndex];  // src: GUESS (medium)
        if (entry->next) {
            // walk the collision chain until the key matches or the chain sentinel is hit
            while (entry->key != key) {
                entry = (Struct_1411e6810_entry*)entry->next;
                if ((char*)entry == (char*)table->data)
                    return false;
            }
            NiRefObject* oldObj = (NiRefObject*)*outRef;  // src: GUESS (medium)
            NiRefObject* newObj = (NiRefObject*)entry->obstacleData;  // src: GUESS (medium)
            if (oldObj != newObj) {
                // take a reference on the new object before dropping the old one
                if (newObj)
                    _InterlockedIncrement((volatile long*)&newObj->_refCount);
                *outRef = newObj;
                if (oldObj) {
                    // refcount hit zero: call the object's virtual release (vtbl slot 1)
                    if (_InterlockedExchangeAdd((volatile long*)&oldObj->_refCount, -1) == 1)
                        oldObj->DeleteThis();
                }
            }
            found = true;
        }
    }
    return found;  // src: GUESS (low)
}

// sub_1411e68e0  name: BSNavmesh::AddClosedDoor  // src: LE_MAP (?AddClosedDoor@BSNavmesh@@QAE_NABV?$BSTSmartPointer@VBSPathingDoor@@UBSTSmartPointerIntrusiveRefCount@@@@ABV?$NiPointer@VBSNavmeshObstacleData@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
char BSNavmesh::AddClosedDoor(char** handle /* src: GUESS (medium) */, char** objRef /* src: GUESS (medium) */) {
    SKD_FN(1411e68e0);
    TagScope_1411e68e0 tag(0x4c);  // src: GUESS (low) alloc tag scope for the triangle scrap array
    Struct_1411e68e0_target* target = (Struct_1411e68e0_target*)*objRef;  // src: GUESS (medium)
    float extentA = target->maxZ - target->minZ;  // src: GUESS (low)
    float extentB = target->maxY - target->minY;  // src: GUESS (low)
    float extentC = target->maxX - target->minX;  // src: GUESS (low)
    float box[3];  // src: GUESS (high)
    box[0] = *(float*)NiPoint3_ZERO;
    box[1] = *(float*)g_HighProcessData_ctor_float;
    box[2] = *(float*)g_HighProcessData_ctor_float_2;
    float absC = fabsmask(extentC);  // src: GUESS (medium)
    float absB = fabsmask(extentB);  // src: GUESS (medium)
    float absA = fabsmask(extentA);  // src: GUESS (medium)
    float shrink = *(float*)kFloat_Neg0p49;  // src: GUESS (low)
    if (absC >= absB) {
        if (absB < absA)
            box[1] = absB * shrink;
        else
            box[2] = absA * shrink;
    } else {
        if (absC < absA)
            box[0] = absC * shrink;
        else
            box[2] = absA * shrink;
    }
    ScrapArr_1411e68e0 tris;  // src: GUESS (medium)
    tris.alloc = 0;
    tris.data = 0;
    tris.cap = 0;
    BSTArrayBase_ctor((char*)&tris.size);
    NavMesh_CollectTrianglesOverlappingObject(this, (char*)objRef, box, &tris);
    for (unsigned idx = 0; idx < tris.size; ++idx) {  // src: GUESS (medium)
        unsigned short triId = ((unsigned short*)tris.data)[idx];  // src: GUESS (medium)
        *(unsigned*)&((Struct_BSNavmesh_triangles_data_el_2*)this->triangles.data)[(unsigned long long)triId].unk0C |= 0x1000;
        Struct_1411e68e0_hnd* hnd = (Struct_1411e68e0_hnd*)*handle;  // src: GUESS (medium)
        if (hnd)
            _InterlockedIncrement((volatile long*)&hnd->refCount);
        unsigned short triKey = ((unsigned short*)tris.data)[idx];  // src: GUESS (medium)
        unsigned found = 0xFFFFFFFFu;  // src: GUESS (medium) index of matching entry, or -1
        unsigned n = this->closedDoors.size;  // src: GUESS (medium) entry count
        unsigned i = 0;  // src: GUESS (medium) scan index
        if (n) {
            long long off = 0;  // src: GUESS (medium) byte offset of the scanned entry
            while (found == 0xFFFFFFFFu) {
                char* base = (char*)this->closedDoors.data;  // src: GUESS (medium) entry array
                char* other = *(char**)(base + off);  // src: GUESS (medium) handle stored in entry
                int keyA = ((int (*)(void*))(*(const BSPathingDoor_vtbl**)hnd)->GetNumericID)(hnd);  // src: GUESS (low)
                int keyB = ((int (*)(void*))(*(const BSPathingDoor_vtbl**)other)->GetNumericID)(other);  // src: GUESS (low)
                bool same = keyA == keyB && triKey == ((Struct_1411e68e0_base*)((char*)base + off))->triangleIndex;  // src: GUESS (medium)
                found = same ? i : 0xFFFFFFFFu;
                ++i;
                off += 0x10;
                if (i >= n)
                    break;
            }
        }
        if (found == 0xFFFFFFFFu) {
            void* f[2];  // src: GUESS (low)
            f[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
            f[1] = &this->closedDoors;
            unsigned r = BSTArrayBase_AddUninitialized(&this->closedDoors.size, f, this->closedDoors.capacity, 0x10);  // src: GUESS (medium) new entry index
            f[0] = BSTArrayBase_IAllocatorFunctor_vftable;
            if (r != 0xFFFFFFFFu) {
                Struct_1411e68e0_e* e = (Struct_1411e68e0_e*)&((clib::BSNavmeshClosedDoorInfo*)this->closedDoors.data)[(unsigned long long)r];  // src: GUESS (medium)
                e->hnd = hnd;
                if (hnd)
                    _InterlockedIncrement((volatile long*)&hnd->refCount);
                e->triKey = triKey;
            }
        }
        // release the temporary handle reference; destroy the object when the count drops to zero
        if (hnd && _InterlockedExchangeAdd((volatile long*)&hnd->refCount, -1) == 1)
            ((PolymorphicObject*)hnd)->DeletingDtor(1);
    }
    if (tris.data) {
        BSScrapArrayAllocator_Deallocate((ScrapArray*)&tris);
        tris.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&tris.size);
    return 1;
}

// sub_1411e6bc0  name: BSNavmesh::RemoveClosedDoor  // src: LE_MAP (?RemoveClosedDoor@BSNavmesh@@QAE_NI@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1411e6bc0: drop every element of the 0x10-byte-entry smart-pointer array at self+0x70 (count self+0x80) whose
// virtual +0x10 result equals wantedResult, keeping per-key (u16 at entry+8) element counts in a temporary scatter table;
// afterwards clear flag 0x1000 in self->[+0x28] records for keys whose count is zero.  Runs under alloc tag 0x4c.
char BSNavmesh::RemoveClosedDoor(int wantedResult /* src: GUESS (low) */) {
    SKD_FN(1411e6bc0);
    unsigned savedAllocTag = core1_tlsAllocTag;  // src: GUESS (high)
    core1_tlsAllocTag = 0x4c;

    unsigned count = this->closedDoors.size;  // src: GUESS (medium)
    unsigned tableCap;  // src: GUESS (medium)
    if (count) {
        tableCap = 1;
        int bitsLeft = 0x1f;  // src: GUESS (low)
        while (tableCap < count) {
            if (!bitsLeft--)
                break;
            tableCap *= 2;
        }
    } else {
        tableCap = 0;
    }
    TmpTable scatter;  // src: GUESS (medium)
    scatter.cap_a = tableCap;
    scatter.cap_b = tableCap;
    scatter.cap_c = tableCap;
    scatter.sentinel = fFindMaxSpeedMinParamIncrementPercent_Pathfinding + 0x10;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    scatter.alloc = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);
    char* entries;  // src: GUESS (medium)
    if (count)
        entries = (char*)ScrapHeap_Allocate(scatter.alloc, 0x10ull * tableCap, 8);
    else
        entries = 0;
    scatter.entries = entries;
    if (count && entries && tableCap) {
        char* slot = entries + 8;  // src: GUESS (low)
        for (unsigned zeroCount = tableCap; zeroCount; --zeroCount, slot += 0x10)  // src: GUESS (low)
            *(u64*)slot = 0;
    }

    unsigned idx = 0;  // src: GUESS (medium)
    if (this->closedDoors.size) {
        for (;;) {
            unsigned value = 0;  // src: GUESS (medium)
            u16 entryKey = ((Struct_1411e6bc0_data_el*)this->closedDoors.data)[idx].triangleIndex;  // src: GUESS (medium)
            unsigned keyHash;  // src: GUESS (medium)
            BSCRC32_CRC_4Bytes(&keyHash, entryKey);
            unsigned oldCount = 0;  // src: GUESS (medium)
            if (entries) {
                Struct_1411e6bc0_bucket* bucket = (Struct_1411e6bc0_bucket*)&((Struct_1411e6bc0_unk08_el*)entries)[(keyHash & (tableCap - 1))];  // src: GUESS (low)
                for (bool chainEnd = bucket->next == nullptr; !chainEnd; chainEnd = ((char*)bucket == (char*)scatter.sentinel)) {  // src: GUESS (low)
                    if ((u16)bucket->triangleIndex == entryKey) {
                        oldCount = bucket->count;
                        value = oldCount;
                        break;
                    }
                    bucket = (Struct_1411e6bc0_bucket*)bucket->next;
                }
            }
            PathingDoor* entryObj = (PathingDoor*)((Struct_1411e6bc0_data_el*)this->closedDoors.data)[idx].door;  // src: GUESS (medium) [retyped entryObj -> PathingDoor: GUESS (confidence: medium), read off the code]
            int result = entryObj->GetNumericID();  // src: GUESS (medium)
            if (result == wantedResult) {
                unsigned remaining = this->closedDoors.size - idx;  // src: GUESS (medium)
                unsigned moveCount = 1;  // src: GUESS (medium)
                if (remaining - 1 < 1)
                    moveCount = remaining - 1;
                volatile int* refCounted = *(volatile int**)&((Struct_1411e6bc0_data_el*)this->closedDoors.data)[idx].door;  // src: GUESS (low)
                if (refCounted && _InterlockedExchangeAdd((volatile long*)(refCounted + 2), -1) == 1)
                    ((PolymorphicObject*)refCounted)->DeletingDtor(1);
                BSTArrayBase_MoveItems(&this->closedDoors.size, (char*)this->closedDoors.data, idx, this->closedDoors.size - moveCount, moveCount, 0x10);
                --this->closedDoors.size;
                --idx;
            } else {
                value = oldCount + 1;
            }
            char unusedOut;  // src: GUESS (medium)
            BSTScatterTable_Insert_e9100((char*)&scatter, &entryKey, &value, &unusedOut);
            ++idx;
            entries = scatter.entries;
            tableCap = scatter.cap_a;
            if (idx >= this->closedDoors.size)
                break;
        }
    }

    // walk the temp table: keys with a zero count lose flag 0x1000
    u16* scanCur = 0;  // src: GUESS (medium)
    char* scanLim = 0;  // src: GUESS (medium)
    if (entries) {
        scanLim = (char*)&((Struct_1411e6bc0_unk08_el*)entries)[tableCap];
        bool hasNonZero = false;  // src: GUESS (low)
        scanCur = (u16*)entries;
        do {
            if ((char*)scanCur >= scanLim)
                break;
            if (((Struct_1411e6bc0_scanCur*)scanCur)->next)
                hasNonZero = true;
            else
                scanCur += 8;
        } while (!hasNonZero);
    }
    for (;;) {
        char* tableEnd = entries ? (char*)&((Struct_1411e6bc0_unk08_el*)entries)[tableCap] : 0;  // src: GUESS (medium)
        if ((char*)scanCur == tableEnd)
            break;
        unsigned zeroKey = 0xFFFF;  // src: GUESS (low)
        if (!scanCur || (zeroKey = *scanCur, !((Struct_1411e6bc0_scanCur*)scanCur)->doorCount)) {
            if ((u16)zeroKey < this->triangles.size) {
                Struct_1411dfdd0_faceRec* record = &((Struct_1411dfdd0_faceRec*)this->triangles.data)[(u16)zeroKey];  // src: GUESS (medium)
                record->flags &= ~0x1000u;
            }
        }
        do
            scanCur += 8;
        while ((char*)scanCur < scanLim && !((Struct_1411e6bc0_scanCur*)scanCur)->next);
    }
    ClearPathEntries((char*)&scatter);
    core1_tlsAllocTag = savedAllocTag;
    return 1;
}

// sub_1411e6ed0  name: BSNavmesh::GetClosedDoorInfoForTriangle  // src: FO4_PDB (?GetClosedDoorInfoForTriangle@BSNavmesh@@QEAA_NGAEAV?$BSScrapArray@V?$BSTSmartPointer@VBSPathingDoor@@UBSTSmartPointerIntrusiveRefCount@@@@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 14.1, gap 11.0)
// Scans self's entry table for matches on key, grows/clears the list, and appends or refs entries.
unsigned char BSNavmesh::GetClosedDoorInfoForTriangle(unsigned short key /* src: GUESS (medium) */, char* list__p /* src: GUESS (medium) */) {
    clib::BSScrapArray<void>* list = (clib::BSScrapArray<void>*)list__p;
    SKD_FN(1411e6ed0);
    unsigned char matchFound = 0;  // src: GUESS (medium)
    for (unsigned i = 0; i < this->closedDoors.size; ++i) {  // src: GUESS (medium)
        if (ARRAY_ELEMENT(Struct_1411e6ed0_closedDoors_data_el, this->closedDoors.data, i)->triangleIndex == key) {
            if (!matchFound) {
                // Release the old refs and reset the list before re-adding entries.
                long long* refs = (long long*)list->data;  // src: GUESS (medium)
                unsigned* listSize = &list->size;  // src: GUESS (medium)
                unsigned base;  // src: GUESS (low)
                if (refs) {
                    if (*listSize) {
                        unsigned long long remaining = *listSize;  // src: GUESS (low)
                        do {
                            Struct_1411e6ed0_ref* ref = (Struct_1411e6ed0_ref*)*refs;  // src: GUESS (low)
                            if (ref && _InterlockedExchangeAdd((volatile long*)&ref->refCount, -1) == 1)
                                ((PolymorphicObject*)ref)->DeletingDtor(1);
                            ++refs;
                            --remaining;
                        } while (remaining);
                    }
                    *listSize = 0;
                    base = 0;
                } else {
                    base = *listSize;
                }
                unsigned capacity = list->capacity;  // src: GUESS (medium)
                unsigned required = base + this->closedDoors.size;  // src: GUESS (medium)
                if (required > capacity) {
                    long long grow[2];  // src: GUESS (low)
                    grow[0] = (long long)BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
                    grow[1] = (long long)list;
                    BSTArrayBase_SetAllocSize(&list->size, (void***)grow, capacity, required, 8);
                    grow[0] = (long long)BSTArrayBase_IAllocatorFunctor_vftable;
                }
                matchFound = 1;
            }
            s64* entry = (s64*)ARRAY_ELEMENT(Struct_1411e6ed0_closedDoors_data_el, this->closedDoors.data, i);  // src: GUESS (medium)
            unsigned found = 0xFFFFFFFF;  // src: GUESS (medium)
            unsigned count = list->size;  // src: GUESS (medium)
            unsigned idx = 0;  // src: GUESS (medium)
            long long appendArgs[3];  // src: GUESS (low)
            if (count) {
                while (found == 0xFFFFFFFF) {
                    found = idx;
                    if (((long long*)(list->data))[idx] != *entry)
                        found = 0xFFFFFFFF;
                    idx = idx + 1;
                    if (idx >= count) {
                        if (found != 0xFFFFFFFF)
                            break;
                        goto LABEL_22;
                    }
                }
            } else {
            LABEL_22:
                appendArgs[0] = (long long)BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
                appendArgs[1] = (long long)list;
                unsigned slot = BSTArrayBase_AddUninitialized(&list->size, appendArgs,  // src: GUESS (low)
                                                              list->capacity, 8);  // src: GUESS (medium)
                appendArgs[0] = (long long)BSTArrayBase_IAllocatorFunctor_vftable;
                if (slot != 0xFFFFFFFF) {
                    ((long long*)(list->data))[slot] = *entry;
                    if (*entry)
                        _InterlockedIncrement((volatile long*)&((Struct_1411e6ed0_entry*)(*entry))->refCount[0]);
                }
            }
        }
    }
    return matchFound;  // src: GUESS (low)
}

namespace {
// Struct_1411e75a0_tri_a: the arrays this code reads in it (one element each, the length is not known); src: SHAPE (class not known)
struct Struct_1411e75a0_tri_a {
    unsigned char _pad_0[0x6];
    unsigned short edgeLinks[1];  // 06  src: GUESS (medium)
};
}

// sub_1411e75a0  name: NavMesh::CompactEdgeRecords  // src: GUESS (confidence: medium) (gathers set link bits per triangle, copies referenced 0xC edge records into a fresh array, repoints )
// sub_1411e75a0: for a navmesh (a1; triangles 0x10 bytes at +0x28, count +0x38; edge records 0xc bytes at +0x40, count
// +0x50) collect every (triangle, side, link) with a link bit set into a temporary scrap array, then re-pack the link
// records: each one is copied into a second temporary scrap array and the triangle's link slot is repointed at the
// copy (or cleared if the record index is out of range); finally the packed array is swapped in via sub_1411e7a20.
void BSNavmesh::CompactEdgeRecords() {
    SKD_FN(1411e75a0);
    ScrapArr_1411e75a0 links;  // src: GUESS (medium)
    ScrapArr_1411e75a0 packed;  // src: GUESS (medium)
    void* f[2];
    links.alloc = 0;
    links.data = 0;
    links.cap = 0;
    BSTArrayBase_ctor((char*)&links.size);
    f[0] = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    f[1] = &links;
    BSTArrayBase_InitialReserve(&links.size, (void***)f, 0x20, 0x20);
    f[0] = BSTArrayBase_IAllocatorFunctor_vftable;
    // pass 1: gather every set link bit as (triangle, side, link record)
    for (unsigned triIdx = 0; triIdx < this->triangles.size; ++triIdx) {
        Struct_1411e75a0_tri* tri = &((Struct_1411e75a0_tri*)this->triangles.data)[triIdx];  // src: GUESS (medium)
        if (*(unsigned char*)&tri->flags & 7) {
            int side = 0;  // src: GUESS (medium)
            unsigned sideBit = 1;  // src: GUESS (medium)
            unsigned short* linkSlot = &((Struct_1411e75a0_tri_2*)tri)->edgeLinks;  // src: GUESS (medium)
            do {
                if (sideBit & tri->flags) {
                    unsigned short linkRec = *linkSlot;  // src: GUESS (medium)
                    void* g[2];
                    g[0] = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
                    g[1] = &links;
                    unsigned recIdx = BSTArrayBase_AddUninitialized(&links.size, g, links.cap, 0x20);  // src: GUESS (medium)
                    g[0] = BSTArrayBase_IAllocatorFunctor_vftable;
                    if (recIdx != 0xFFFFFFFFu) {
                        Struct_1411e75a0_entry* entry = (Struct_1411e75a0_entry*)&((Struct_1411e75a0_links_data_el*)links.data)[recIdx];  // src: GUESS (medium)
                        *(char**)entry = (char*)this;
                        entry->triIndex = triIdx;
                        entry->side = side;
                        entry->extraInfoIndex = linkRec;
                    }
                }
                ++side;
                sideBit = (sideBit << 1) | (sideBit >> 31);
                ++linkSlot;
            } while (side < 3);
        }
    }
    unsigned count = links.size;  // src: GUESS (medium)
    packed.alloc = 0;
    packed.data = 0;
    packed.cap = 0;
    BSTArrayBase_ctor((char*)&packed.size);
    f[0] = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    f[1] = &packed;
    BSTArrayBase_InitialReserve(&packed.size, (void***)f, count, 0xc);
    f[0] = BSTArrayBase_IAllocatorFunctor_vftable;
    // pass 2: copy each referenced edge record into the packed array and repoint the link slot
    for (unsigned entryIdx = 0; entryIdx < links.size; ++entryIdx) {
        Struct_1411e75a0_entry* entry = (Struct_1411e75a0_entry*)&((Struct_1411e75a0_links_data_el*)links.data)[entryIdx];  // src: GUESS (medium)
        unsigned short triIndex = entry->triIndex;  // src: GUESS (medium)
        long long side = entry->side;  // src: GUESS (medium)
        unsigned recIndex = entry->extraInfoIndex;  // src: GUESS (medium)
        if (recIndex >= this->extraEdgeInfo.size) {
            // record index out of range: clear the link bit and slot
            Struct_1411e75a0_tri* tri = &((Struct_1411e75a0_tri*)this->triangles.data)[triIndex];  // src: GUESS (medium)
            tri->flags &= ~(1u << (side & 31));
            ((Struct_1411e75a0_tri_a*)tri)->edgeLinks[side] = 0xFFFF;
        } else {
            Struct_1411e75a0_dst* srcRec = (Struct_1411e75a0_dst*)((Struct_1411dfdd0_unk40_el*)this->extraEdgeInfo.data)[(unsigned short)recIndex].unk00;  // src: GUESS (medium)
            void* g[2];
            g[0] = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
            g[1] = &packed;
            unsigned newIdx = BSTArrayBase_AddUninitialized(&packed.size, g, packed.cap, 0xC);  // src: GUESS (medium)
            g[0] = BSTArrayBase_IAllocatorFunctor_vftable;
            if (newIdx != 0xFFFFFFFFu) {
                Struct_1411e75a0_dst* dst = (Struct_1411e75a0_dst*)&((Struct_1411e75a0_packed_data_el*)packed.data)[newIdx];  // src: GUESS (medium)
                dst->unk00 = srcRec->unk00;
                dst->navmeshId = srcRec->navmeshId;
                dst->linkFace = srcRec->linkFace;
            }
            Struct_1411e75a0_tri* tri = &((Struct_1411e75a0_tri*)this->triangles.data)[triIndex];  // src: GUESS (medium)
            tri->flags |= 1u << (side & 31);
            ((Struct_1411e75a0_tri_a*)tri)->edgeLinks[side] = newIdx;
        }
    }
    sub_1411e7a20(&packed, &this->extraEdgeInfo);
    if (packed.data) {
        BSScrapArrayAllocator_Deallocate((ScrapArray*)&packed);
        packed.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&packed.size);
    if (links.data) {
        BSScrapArrayAllocator_Deallocate((ScrapArray*)&links);
        links.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&links.size);
}

// sub_1411e99f0  name: BSNavmesh::~BSNavmesh  // src: COMMONLIB (vtable slot 0x0: virtual ~BSNavmesh())
// Calls sub_1411debe0(a1); if (deleteFlags & 1) sub_1415a743c(a1, 0x118); returns a1.
BSNavmesh* BSNavmesh::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1411e99f0);
    this->Destruct();
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x118u);
    return this;
}

// sub_1411df2c0  name: BSNavmesh::AddVertex  // src: GUESS (confidence: medium) (adds a vertex record to the mesh)
// sub_1411df2c0: appends the 3-dword record *a2 to the heap BSTArray {data +0x10, cap +0x18, size +0x20} of this,
// under allocation tag 0x4c (heap functor vtbl 0x1417e16e8). Returns the slot index (0xffffffff on failure).
unsigned BSNavmesh::AppendRecord(unsigned* record /* src: GUESS (medium) */) {
    SKD_FN(1411df2c0);
    unsigned saved = core1_tlsAllocTag;  // src: GUESS (high) (previous allocation tag, restored on exit)
    core1_tlsAllocTag = 0x4c;
    clib::BSTArray<void>* recordArray = (clib::BSTArray<void>*)&this->vertices;  // src: GUESS (medium) (BSTArray at +0x10)
    void* allocFunctor[4];  // src: GUESS (medium) (inline heap functor: vtbl, array ptr)
    allocFunctor[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocFunctor[1] = recordArray;
    unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&recordArray->size, allocFunctor, recordArray->capacity, 0xc);  // src: GUESS (medium) (slot index from grow/append call)
    if (idx != 0xFFFFFFFFu) {
        Opaque_1411df2c0_data* data = (Opaque_1411df2c0_data*)recordArray->data;  // src: GUESS (medium) (array data pointer)
        unsigned long long off = 3ull * idx;  // src: GUESS (medium) (dword offset of the 3-dword slot)
        ((unsigned*)data)[off] = record[0];
        ((unsigned*)data)[off + 1] = record[1];
        ((unsigned*)data)[off + 2] = record[2];
    }
    core1_tlsAllocTag = saved;
    return idx;
}

// sub_1411df6e0  name: BSNavmesh::GetEdgeVertices  // src: FO4_PDB (order: between 1411deea0 and 1411df7f0; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 75, here 69)
// sub_1411df6e0: reads two 16-bit values of triangle a2 (entry stride 0x10 at *(a1+0x28)): corner a3 and corner (a3+1)%3.
// (retail reads only r8d; the audit's 64-bit width note is a false positive from `lea ecx,[r8+1]`)
bool BSNavmesh::GetEdgeVertices(unsigned short triangleIndex /* src: GUESS (medium) */, unsigned cornerIndex /* src: GUESS (medium) */, unsigned short* outCorner /* src: GUESS (medium) */, unsigned short* outNextCorner /* src: GUESS (medium) */) {
    SKD_FN(1411df6e0);
    unsigned short* triangle = (unsigned short*)&((Struct_1411df6e0_triangles_data_el*)this->triangles.data)[triangleIndex];  // src: GUESS (medium)
    if (triangle) {
        *outCorner = triangle[cornerIndex];
        *outNextCorner = triangle[(unsigned)((int)(cornerIndex + 1) % 3)];
    }
    return triangle != 0;
}

// sub_1411df730  name: BSNavmesh::GetEdge  // src: FO4_PDB (order: between 1411deea0 and 1411df7f0; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 75, here 71)
// sub_1411df730: writes two 16-bit values of record a3 (stride 8 shorts at *(a1+0x28)): corner a4 and corner (a4+1)%3 into a2[0], a2[1]; returns a2.
// (retail reads only r9d; the audit's 64-bit width note is a false positive from `lea ecx,[r9+1]`)
unsigned short* BSNavmesh::GetEdge(unsigned short* out /* src: GUESS (medium) */, unsigned short recordIndex /* src: GUESS (medium) */, unsigned cornerIndex /* src: GUESS (medium) */) {
    SKD_FN(1411df730);
    u64 recordOffset = (unsigned long long)recordIndex * 8;  // src: GUESS (medium)
    unsigned short* corners = (unsigned short*)this->triangles.data;  // src: GUESS (medium)
    out[0] = corners[recordOffset + cornerIndex];
    out[1] = corners[recordOffset + (unsigned)((int)(cornerIndex + 1) % 3)];
    return out;  // src: GUESS (low)
}

// sub_1411df7f0  name: BSNavmesh::GetEdgeVertices  // src: FO4_PDB (BSNavmesh::GetEdgeVertices, Diaphora partial match (Local affinity, ratio 0.817), agrees with candidate rank 1)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_1411df7f0 -- triangle edge fetch: for triangle `tri` (index array of u16, 8 per face at self+0x28) and corner `c`,
// copy the vertex (12 bytes, vertex array at self+0x10) at idx[tri*8+c] to *out1 and idx[tri*8+(c+1)%3] to *out2. Returns true.
bool BSNavmesh::GetEdgeVertices(unsigned short ausTriIndex /* name src: FO4_PDB */, unsigned aiEdgeIndex /* name src: FO4_PDB */, void* apRetVert1__p, void* apRetVert2__p) {
    SKD_FN(1411df7f0);
    V3_1411df7f0* apRetVert1 /* name src: FO4_PDB */ = (V3_1411df7f0*)apRetVert1__p;
    V3_1411df7f0* apRetVert2 /* name src: FO4_PDB */ = (V3_1411df7f0*)apRetVert2__p;
    V3_1411df7f0* verts = (V3_1411df7f0*)((*(uint64_t*)&this->vertices.data));  // src: GUESS (medium) (vertex array at +0x10)
    unsigned short* idx = (unsigned short*)((*(uint64_t*)&this->triangles.data));  // src: GUESS (medium) (index array at +0x28)
    int n = (int)aiEdgeIndex + 1;  // src: GUESS (low)
    unsigned long long secondVertex = idx[(unsigned long long)(unsigned)(n % 3) + (unsigned long long)ausTriIndex * 8];  // src: GUESS (low)
    unsigned long long firstVertex = idx[(unsigned long long)ausTriIndex * 8 + aiEdgeIndex];  // src: GUESS (low)
    apRetVert1->x = verts[firstVertex].x;
    apRetVert1->y = verts[firstVertex].y;
    apRetVert1->z = verts[firstVertex].z;
    apRetVert2->x = verts[secondVertex].x;
    apRetVert2->y = verts[secondVertex].y;
    apRetVert2->z = verts[secondVertex].z;
    return true;
}
