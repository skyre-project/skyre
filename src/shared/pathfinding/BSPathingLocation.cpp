// BSPathingLocation: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPathingLocation.h
#include "types/BSPathingLocation.h"
#include "polymorphic_object.h"
#include "types/PathingCell.h"
#include "types/BSPathingCell.h"
#include "types/Struct_1411b6cf0.h"
#include "types/PathingCoverLocation.h"
#include "types/Pathing.h"
#include <intrin.h>
#include <stdint.h>
#include "types/Struct_1411b6600.h"
#include "types/NiRefObject.h"
#include "types/Struct_1411b6f20.h"
#include "mem_tag_scope_field64.h"
#include "types/Struct_141208400.h"
#include "types/BSPathing.h"
#include "types/BSPathingCellManager.h"
#include "types/BSNavmesh.h"
#include "skd_ints.h"
#include "types/Struct_1411b6ab0.h"
#include "types/Struct_1411b6b80.h"
#include "types/HandleRefRecord.h"
#include "types/Struct_1411b8000.h"
#include "types/FindTriangleForLocationFilterCheckDeltaZ.h"
#include <float.h>
#include "types/Struct_1404dd150.h"
#include <stddef.h>
#include <string.h>
#include "types/_nested.h"
#include "types/BSNavmeshInfoMap.h"
#include "types/BSPathingStreamRead.h"
#include "types/PathingStreamLoadGame.h"
#include "types/Struct_1411b8320.h"
#include "types/PathingStreamSaveGame.h"
#include "types/BSNavmeshInfo.h"
#include "global_names.h"  // global names

namespace {
// Struct_release_a0_6: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_release_a0_6 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_141208400_unk38: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141208400_unk38 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}
namespace {
// Struct_1411b6cf0_handle: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411b6cf0_handle {
    void* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
}
extern "C" Pathing* DAT_1431ec8d8;
namespace {
// Struct_1411b65c0_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411b65c0_base {
    unsigned int x;                 // 00  src: GUESS (medium)
    unsigned int y;                 // 04  src: GUESS (medium)
    unsigned int z;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned long long navMesh;           // 10  src: GUESS (low) (field of BSPathingLocation)
    unsigned long long navMeshes;           // 18  src: GUESS (low) (field of BSPathingLocation)
    unsigned long long pathingCell;           // 20  src: GUESS (low) (field of BSPathingLocation)
    unsigned int triangle;                 // 28  src: GUESS (low) (field of BSPathingLocation)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_1411b65c0_base) == 0x30, "Struct_1411b65c0_base layout");
}
namespace {
// Struct_1411b6600_dstBytes: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411b6600_dstBytes {
    unsigned int x;                 // 00  src: GUESS (medium)
    unsigned int y;                 // 04  src: GUESS (medium)
    unsigned int z;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned long long navMesh;           // 10  src: GUESS (low) (field of BSPathingLocation)
    unsigned long long navMeshes;           // 18  src: GUESS (low) (field of BSPathingLocation)
    unsigned long long pathingCell;           // 20  src: GUESS (low) (field of BSPathingLocation)
    unsigned short triangle;               // 28  src: GUESS (low) (field of BSPathingLocation)
    unsigned char flags;                // 2A  src: GUESS (low) (field of BSPathingLocation)
    unsigned char clientData;                // 2B  src: GUESS (low) (field of BSPathingLocation)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_1411b6600_dstBytes) == 0x30, "Struct_1411b6600_dstBytes layout");
}
namespace {
// Struct_1411b6810_ref_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1411b6810_ref::unk00; class not known)
struct Struct_1411b6810_ref_unk00 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1411b6810_ref_unk00) == 0x10, "Struct_1411b6810_ref_unk00 layout");
}
namespace {
// Struct_1411b6810_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411b6810_ref {
    Struct_1411b6810_ref_unk00* cell;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411b6810_ref) == 0x8, "Struct_1411b6810_ref layout");
}
namespace {
// Struct_1411b6810_resolved: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411b6810_resolved {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1411b6810_resolved) == 0x18, "Struct_1411b6810_resolved layout");
}
namespace {
// Struct_1411b6810_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411b6810_base {
    unsigned char _pad_0[0x10];
    void* unk10;                        // 10
    void* unk18;                        // 18
    void* unk20;                        // 20
    unsigned char _pad_28[0x2];
    char unk2A;  // 2A
    unsigned char _pad_2B[0x5];
};
static_assert(sizeof(Struct_1411b6810_base) == 0x30, "Struct_1411b6810_base layout");
}
namespace {
// Struct_1411b68b0_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411b68b0_target {
    unsigned char _pad_0[0x38];
    void* targetObj;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_1411b68b0_target) == 0x40, "Struct_1411b68b0_target layout");
}
namespace {
// Struct_1411b68b0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411b68b0_self {
    unsigned int x;                 // 00  src: GUESS (medium)
    unsigned int y;                 // 04  src: GUESS (medium)
    unsigned int z;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* navMesh;                        // 10  src: GUESS (low) (field of BSPathingLocation)
    long long navMeshes;                    // 18  src: GUESS (low) (field of BSPathingLocation)
    void* targetObj;                        // 20  src: GUESS (low)
    unsigned int triangle;                 // 28  src: GUESS (low) (field of BSPathingLocation)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_1411b68b0_self) == 0x30, "Struct_1411b68b0_self layout");
}
namespace {
// Struct_1411b6900_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411b6900_self {
    unsigned int x;                 // 00  src: GUESS (medium)
    unsigned int y;                 // 04  src: GUESS (medium)
    unsigned int z;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* navMesh;                        // 10  src: GUESS (low) (field of BSPathingLocation)
    long long navMeshes;                    // 18  src: GUESS (low) (field of BSPathingLocation)
    void* refTarget;                        // 20  src: GUESS (low)
    unsigned short handleFlags;               // 28  src: GUESS (low)
    unsigned short flags;               // 2A  src: GUESS (low) (field of BSPathingLocation)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_1411b6900_self) == 0x30, "Struct_1411b6900_self layout");
}
struct FindTriangleForLocationFilterCheckDeltaZ;
struct BSPathingLocation;
namespace {
// Struct_1411b6950_oldHandle: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411b6950_oldHandle {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411b6950_oldHandle) == 0xC, "Struct_1411b6950_oldHandle layout");
}
namespace {
// Struct_1411b6950_context: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411b6950_context {
    unsigned char _pad_0[0x10];
    long long navMeshInfo;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    void* pathingCell;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411b6950_context) == 0x28, "Struct_1411b6950_context layout");
}
typedef long long (*VF)(...);
extern "C" void BSPathingLocation_SetupData(void*, void*, void*);  // 1411b83e0
extern "C" void BSNavmeshInfo_GetNavMesh(long long, long long**, long long, long long);  // 1411eaa10
extern "C" unsigned short BSNavmesh_FindClosestValidTriangle(void*, BSPathingLocation*, FindTriangleForLocationFilterCheckDeltaZ*);  // 1411e2ed0
extern "C" long long DAT_1431eccb8;
namespace {
// Struct_1411b6ae0_oldRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411b6ae0_oldRef {
    void* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1411b6ae0_oldRef) == 0x10, "Struct_1411b6ae0_oldRef layout");
}
struct Rec {
    unsigned a, b, c;  // +0 +4 +8
    unsigned pad0;
    unsigned long long q0, q1;          // +0x10 +0x18
    void** ref;                         // +0x20 intrusive-refcounted object (vtbl at +0, count at +8)
    unsigned short w;                   // +0x28
    unsigned char b2a;                  // +0x2a
    unsigned char b2b;                  // +0x2b
};
namespace {
// Struct_1411b6b80_newTarget: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411b6b80_newTarget {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411b6b80_newTarget) == 0xC, "Struct_1411b6b80_newTarget layout");
}
namespace {
// Struct_1411b6b80_oldTarget: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411b6b80_oldTarget {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1411b6b80_oldTarget) == 0x10, "Struct_1411b6b80_oldTarget layout");
}
// BSNavmeshInfo in sub_1411b70d0: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)
extern "C" unsigned short BSNavmesh_FindTriangleForLocation(char* self, char* a2, long long a3, float* outBestDist);  // 1411e3050
extern "C" bool BSPathingLocation_ResolveToClosestNavmeshAndTriangle_b75a0(char* loc, void* ctx);  // 1411b75a0
extern "C" void* BSNavmeshBounds_ctor(void* self);  // 1411ebd20
extern "C" bool BSNavmeshInfo_GetBounds(void* self, void* a2);  // 1411eaad0
extern "C" bool BSNavmeshBounds_IsPointInBounds(void* self, void* a2);  // 1411ec320
extern "C" void BSNavmeshBounds_dtor(void* self);  // 1411ebd60
extern "C" void BSNavmeshBounds_DistanceFromPointToBounds(void* self, float* out, void* point);  // 1411ec460
extern "C" bool BSPathingLocation_AreAllMeshesReachable(BSPathingLocation* self);  // 1411b84b0
namespace {
// returns candidate i from the holder at loc+0x18
char* itemAt(BSPathingLocation* loc /* src: GUESS (high) */, unsigned i /* src: GUESS (high) */) {
    char* holder = (char*)loc->navMeshes;
    return (*(char***)holder)[i];
}
// drops one reference on o, calling its vslot 0 when the count hits zero
void release(char* o /* src: GUESS (high) */) {
    if (o && _InterlockedExchangeAdd((volatile long*)&((Struct_release_a0_6*)o)->unk08[0], -1) == 1)
        ((PolymorphicObject*)o)->DeletingDtor(1);
}
}
extern "C" extern char vtbl_1417efb40[];  // BSTArrayAllocatorFunctor<BSScrapArrayAllocator>
extern "C" extern char vtbl_1417e1408[];  // BSTArrayBase::IAllocatorFunctor
extern "C" extern char vtbl_141868420[];  // FindTriangleForLocationFilterCheckDeltaZ::vftable
extern "C" void BSTArrayBase_ctor(void*);  // 140ce0970
extern "C" unsigned BSTArrayBase_AddUninitialized(void*, void*, unsigned, unsigned);  // 140ce0a20
extern "C" void BSTArray_CopyTo_b8840(void*, void*);  // 1411b8840
extern "C" bool BSNavmesh_FindClosestTriangleForLocation_e3200(void*, void*, void*, unsigned short*, bool*);  // 1411e3200
extern "C" void BSNavmesh_ComputeTriangleZForLocation(void*, unsigned short, void*, float*);  // 1411e3a50
extern "C" void BSNavmesh_FindInterectingEdge2(void*, void*, unsigned short, int, void*, void*);  // 1411e5450
extern "C" bool BSNavmesh_IsPointInsideTriangle_e38d0(void*, unsigned short, void*, void*, int*);  // 1411e38d0
extern "C" void BSScrapArrayAllocator_Deallocate(void*);  // 140ce11f0
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
namespace {
struct Loc {
    float x, y, z;
    char pad0c[4];
    void* mesh;
    void* space;
    char info[8];
    unsigned short tri;
};
struct Functor {
    void* vtbl;
    void* arr;
    __forceinline ~Functor() { vtbl = vtbl_1417e1408; }
};
struct ScrapArr {
    void* heap;
    void** data;
    unsigned cap;
    unsigned pad14;  // retail: the size block is at +0x18 (sub_140ce0970 on rsp0-0xe8 = meshes+0x18; callees use +0x18)
    unsigned size;
    __forceinline ScrapArr() : heap(0), data(0), cap(0) { BSTArrayBase_ctor(&size); }
    __forceinline ~ScrapArr() {
        if (data) {
            BSScrapArrayAllocator_Deallocate(this);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
    }
};
static_assert(sizeof(ScrapArr) == 0x20, "retail BSScrapArray size");
struct Mesh {
    void** vtbl;
    volatile long rc;
    char pad[4];
    float* verts;  // +0x10 (NiPoint3[])
    char pad18[0x10];
    unsigned short* tris;  // +0x28 (0x10 bytes each)
};
struct MeshPtr {
    Mesh* p;
    __forceinline MeshPtr() : p(0) {}
    __forceinline ~MeshPtr() {
        if (p && _InterlockedExchangeAdd(&p->rc, -1) - 1 == 0)
            ((PolymorphicObject*)p)->DeletingDtor(1);
    }
};
struct Filter {
    void* vtbl;
    unsigned a, b;
};
struct EdgeResult {
    int found;
    int pad;
    float x, y, z;
};
}
struct IAllocatorFunctor;
struct ScrapArray;
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void* obj, unsigned int n, unsigned int a);  // 140ce09f0
struct IAllocatorFunctor {
    void** vptr;
};
struct ScrapArray {
    void* allocator;
    void** data;
    unsigned int capacity;
    unsigned int pad14;
    unsigned int size;
    unsigned int pad1C;

    __forceinline ScrapArray() : allocator(nullptr), data(nullptr), capacity(0) {
        ((char* (*)(void* a))BSTArrayBase_ctor)(&size);
    }
    __forceinline ~ScrapArray() {
        if (data) {
            BSScrapArrayAllocator_Deallocate(this);
            size = 0;
        }
        ((void (*)())BSTArrayBase_dtor_e0ca0)();
    }
};
namespace {

struct BasePart {
    __forceinline BasePart(char* p) { ((char* (*)(void* a))BSTArrayBase_ctor)(p); }
    __forceinline ~BasePart() { ((void (*)())BSTArrayBase_dtor_e0ca0)(); }
};

struct AllocPart {
    void* allocator;
    void** data;
    unsigned int capacity;
    unsigned int pad14;
    __forceinline AllocPart() : allocator(nullptr), data(nullptr), capacity(0) {}
    __forceinline ~AllocPart() {
        if (data) {
            BSScrapArrayAllocator_Deallocate(this);
        }
    }
};

struct LocalScrapArray {
    AllocPart alloc;
    unsigned int size;
    unsigned int pad1C;

    __forceinline LocalScrapArray(unsigned int reserveCount) {
        ((char* (*)(void* a))BSTArrayBase_ctor)(&size);
        {
            void* functor[2];
            functor[0] = ((void**)vtbl_1417efb40);
            functor[1] = &alloc;
            BSTArrayBase_InitialReserve(&size, functor, reserveCount, 8u);
            functor[0] = ((void**)vtbl_1417e1408);
        }
    }

    __forceinline ~LocalScrapArray() {
        if (alloc.data) {
            BSScrapArrayAllocator_Deallocate(&alloc);
            size = 0;
        }
        ((void (*)())BSTArrayBase_dtor_e0ca0)();
    }
};

struct Temp19 {
    char buf[56];
    __forceinline Temp19() { BSNavmeshBounds_ctor(buf); }
    __forceinline ~Temp19() { BSNavmeshBounds_dtor(buf); }
};

}
namespace {
// Struct_1411b7d40_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BSPathingLocation at the same offsets
struct Struct_1411b7d40_self {
    unsigned char _pad_0[0x20];
    void* pathingCell;  // 20
    unsigned char _pad_28[0x2];
    unsigned char flags;  // 2A
    unsigned char _pad_2B[0x5];
};
static_assert(sizeof(Struct_1411b7d40_self) == 0x30, "Struct_1411b7d40_self layout");
}
extern "C" int crt_sprintf_s_18990(char* buffer, size_t size, const char* format, ...);  // 140118990
// 140118990: sprintf_s
namespace {

// Struct_1411b7d90_navmeshInfo: the start of a BSNavmeshInfo; src: COMMONLIB (BSNavmeshInfo::navMeshID)
struct Struct_1411b7d90_navmeshInfo {
    unsigned int navMeshID;  // 00
};
static_assert(sizeof(Struct_1411b7d90_navmeshInfo) == 4, "BSNavmeshInfo start");

constexpr size_t kNameSize = 0x104;
constexpr unsigned int kMaxListed = 20;
constexpr unsigned short kNoTriangle = 0xFFFF;

__forceinline void PrintId(char (&name)[kNameSize], const BSNavmeshInfo* navmesh) {
    crt_sprintf_s_18990(name, kNameSize, "%08x", ((const Struct_1411b7d90_navmeshInfo*)navmesh)->navMeshID);
}

}
namespace {
// Struct_1411b8000_DAT_1431ec8d8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411b8000_DAT_1431ec8d8 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1411b8000_DAT_1431ec8d8) == 0x10, "Struct_1411b8000_DAT_1431ec8d8 layout");
}
extern "C" unsigned char BSPathingLocation_ResolveNavMeshInfo_b70d0(void* self, void* p);  // 1411b70d0
extern "C" char BSPathing_CheckLineOfSight_bae60(void* self, void* obj, void* vec, void*, void* s5);  // 1411bae60
struct BSPathingStreamRead;
// Opaque_1411b81e0_newObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411b81e0_newObj;
namespace {
// Struct_1411b81e0_resolved: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411b81e0_resolved {
    long long navMeshes;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1411b81e0_resolved) == 0x18, "Struct_1411b81e0_resolved layout");
}
namespace {
// Struct_1411b81e0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BSPathingLocation at the same offsets
struct Struct_1411b81e0_self {
    unsigned char _pad_0[0x4];
    unsigned char y[0x4];           // 04  src: GUESS (medium)
    unsigned char z[0x8];           // 08  src: GUESS (medium)
    void* navMesh;                      // 10  // src: FO4_PDB (confidence: medium) (BSPathingLocation::pNavMesh)
    void* navMeshInfoArray;                        // 18
    void* pathingCell;                        // 20
    unsigned short triangle;            // 28  // src: FO4_PDB (confidence: medium) (BSPathingLocation::usTriangle)
    unsigned char flags[0x1];           // 2A
    unsigned char clientData[0x5];           // 2B  src: GUESS (low) (field of BSPathingLocation)
};
static_assert(sizeof(Struct_1411b81e0_self) == 0x30, "Struct_1411b81e0_self layout");
}
extern "C" char BSTPathingFactoryManager_Read(BSPathingStreamRead* ar, void* p);  // 1411b8ac0
extern "C" void* DAT_1431ecc58;
namespace {
// Struct_1411b8320_fields: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411b8320_fields {
    float unk00;                        // 00
    float unk04;                        // 04
    float unk08;                        // 08
    unsigned char _pad_C[0x4];
    void* unk10;  // 10
    unsigned char _pad_18[0x8];
    void* unk20;                        // 20
    unsigned short unk28;               // 28
    unsigned char unk2A;                // 2A
    unsigned char unk2B;                // 2B
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_1411b8320_fields) == 0x30, "Struct_1411b8320_fields layout");
}

// sub_1411b6cf0  name: BSPathingLocation::SetLocationAndCell  // src: FO4_PDB (BSPathingLocation::SetLocationAndCell, Diaphora partial match (Same rare KOKA hash, ratio 0.913), agrees with candidate rank 1)
void* BSPathingLocation::SetLocationAndCell(int* arLocation /* name src: FO4_PDB */, void** aspCell /* name src: FO4_PDB */) {
    SKD_FN(1411b6cf0);
    PathingCoverLocation* self = (PathingCoverLocation*)this;
    *(int*)self = arLocation[0];
    (*(int*)&((BSPathingLocation*)self)->location.y) = arLocation[1];
    (*(int*)&((BSPathingLocation*)self)->location.z) = arLocation[2];
    self->unk28 = 0xFFFF;
    self->unk2A = 0;
    BSPathingCell* newRef = (BSPathingCell*)*aspCell;  // src: GUESS (medium)
    PathingCell* oldRef = (PathingCell*)self->pathingCell;  // src: GUESS (medium) [retyped oldRef -> PathingCell: GUESS (confidence: medium), read off the code]
    if (newRef != oldRef) {
        if (newRef)
            _InterlockedIncrement((volatile long*)&newRef->_refCount);
        self->pathingCell = newRef;
        // release the previous reference; destroy when the count drops to zero
        if (oldRef && _InterlockedExchangeAdd((volatile long*)&oldRef->_refCount, -1) == 1)
            ((PolymorphicObject*)oldRef)->DeletingDtor(1);
    }
    Struct_1411b6cf0_handle* handle = (Struct_1411b6cf0_handle*)BSPathing_pInstance->GetPotentialNavMeshInfoForLocation((PathingCell*)(*aspCell));  // src: GUESS (low)
    self->navMeshInfo = handle;
    if (handle && handle->count == 1) {
        handle = (Struct_1411b6cf0_handle*)handle->next;
        Struct_1411b6cf0* target = (Struct_1411b6cf0*)handle->next;  // src: GUESS (low)
        self->unk2A |= 1;
        self->navMeshInfo = 0;
        self->navMesh = target;
    } else {
        self->unk2A &= ~1;
        self->navMesh = 0;
    }
    return handle;  // src: GUESS (low)
}

// sub_1411b65c0  name: BSPathingLocation::BSPathingLocation  // src: FO4_PDB (order: between 1411b5020 and 1411b6600; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 45, here 45)
// sub_1411b65c0: initializes a 0x2C-byte structure (3 FLT_MAX floats, 3 zero qwords, 0xFFFF dword)
void* BSPathingLocation::Construct_1411b65c0() {
    SKD_FN(1411b65c0);
    void* self /* src: GUESS (medium) */ = (void*)this;
    Struct_1411b65c0_base* base = (Struct_1411b65c0_base*)self;  // src: GUESS (medium)
    // three FLT_MAX floats stored as raw bit patterns
    base->x = 0x7F7FFFFFu;
    base->y = 0x7F7FFFFFu;
    base->z = 0x7F7FFFFFu;
    base->navMesh = 0;
    base->navMeshes = 0;
    base->pathingCell = 0;
    base->triangle = 0xFFFFu;
    return self;  // src: GUESS (low)
}

// sub_1411b6600  name: BSPathingLocation::BSPathingLocation  // src: FO4_PDB (BSPathingLocation::BSPathingLocation, exact hash of the masked bytes, unique on both sides)
// sub_1411b6600: copy-construct a 0x2c-byte record (ref-counted pointer at +0x20, refcount at +8).
Struct_1411b6600* BSPathingLocation::Construct_1411b6600(void* src__p) {
    SKD_FN(1411b6600);
    Struct_1411b6600* dst /* src: GUESS (high) */ = (Struct_1411b6600*)this;
    const Struct_1411b6600_dstBytes* src /* src: GUESS (high) */ = (const Struct_1411b6600_dstBytes*)src__p;
    const Struct_1411b6600_dstBytes* srcBytes = src;  // src: GUESS (high)
    dst->unk00 = srcBytes->x;
    dst->unk04 = srcBytes->y;
    dst->unk08 = srcBytes->z;
    dst->unk10 = srcBytes->navMesh;
    dst->unk18 = srcBytes->navMeshes;
    dst->unk20 = srcBytes->pathingCell;
    NiRefObject* refObj = (NiRefObject*)srcBytes->pathingCell;  // src: GUESS (medium)
    // AddRef on the shared object at +0x20; its refcount lives at +8.
    if (refObj)
        _InterlockedIncrement((volatile long*)&refObj->_refCount);
    dst->unk28 = srcBytes->triangle;
    dst->unk2A = srcBytes->flags;
    dst->clientData = srcBytes->clientData;
    return dst;
}

// sub_1411b6810  name: BSPathingLocation::ctor  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1411b6810 -- handle ctor: copy the 3-dword key, take a ref on the referenced object (*src),
// reset the cached id to 0xffff and resolve the object's data through the global manager
// (DAT_1431ec8d8, vslot 1). If the resolved block has exactly one entry, inline its first value
// (flag bit0 at +0x2a set) and drop the block; otherwise clear the value and the flag.
unsigned* BSPathingLocation::ctor(unsigned* arLocation /* name src: FO4_PDB */, void* aspCell__p) {
    SKD_FN(1411b6810);
    Struct_1411b6f20* self = (Struct_1411b6f20*)this;
    Struct_1411b6810_ref* aspCell /* name src: FO4_PDB */ = (Struct_1411b6810_ref*)aspCell__p;
    Struct_1411b6f20* base = self;  // src: GUESS (low)
    self->unk00 = arLocation[0];
    self->unk04 = arLocation[1];
    self->unk08 = arLocation[2];
    *(void**)&base->unk20 = aspCell->cell;
    if (aspCell->cell) _InterlockedIncrement((volatile long*)&aspCell->cell->unk08);
    *(unsigned*)&self->triangle = 0xffff;
    if (aspCell->cell == nullptr) {
        base->navMesh = 0;
        *(void**)&base->potentialNavMeshInfos = 0;
    } else {
        Struct_1411b6810_resolved* resolved;  // src: GUESS (medium)
        try {
            resolved = (Struct_1411b6810_resolved*)(void**)((Pathing*)(*(void***)&BSPathing_pInstance))->GetPotentialNavMeshInfoForLocation((PathingCell*)aspCell->cell);
        } catch (...) { throw; }
        *(void**)&base->potentialNavMeshInfos = resolved;
        // single-entry block: inline its value and free the block
        if (resolved && resolved->count == 1) {
            base->navMesh = *(void**)resolved->entries;
            *(void**)&base->potentialNavMeshInfos = 0;
            *(char*)&base->locationFlags |= 1;
        } else {
            base->navMesh = 0;
            *(char*)&base->locationFlags &= 0xfe;
        }
    }
    return (unsigned*)self;
}

// sub_1411b68b0  name: BSPathingLocation::BSPathingLocation  // src: FO4_PDB (order: between 1411b6810 and 1411b6ae0; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 60, here 60)
// Initialises a handle record: copies 12 bytes from a2, stores a3 at +0x10, takes a counted ref on a3's object at +0x38, tag 0x1ffff.
char* BSPathingLocation::Construct_1411b68b0(unsigned* srcData /* src: GUESS (medium) */, void* target__p) {
    SKD_FN(1411b68b0);
    Struct_1411b68b0_self* self = (Struct_1411b68b0_self*)this;
    Struct_1411b68b0_target* target /* src: GUESS (medium) */ = (Struct_1411b68b0_target*)target__p;
    self->x = srcData[0];
    self->y = srcData[1];
    self->z = srcData[2];
    self->navMesh = target;
    self->navMeshes = 0;
    NiRefObject* targetObj = (NiRefObject*)(target->targetObj);  // src: GUESS (medium)
    self->targetObj = targetObj;
    targetObj = (NiRefObject*)(target->targetObj);
    if (targetObj)
        _InterlockedIncrement((volatile long*)&targetObj->_refCount);
    self->triangle = 0x1FFFF;
    return (char*)self;
}

// sub_1411b6900  name: BSPathingLocation::BSPathingLocation  // src: FO4_PDB (order: between 1411b6810 and 1411b6ae0; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 64, here 64)
// Initialises a handle record: copies 12 bytes from src, stores owner at +0x10, takes a counted ref on owner's object at +0x38, handleFlags at +0x28, 1 at +0x2a.
char* BSPathingLocation::Construct_1411b6900(unsigned* src /* src: GUESS (medium) */, Struct_141208400* owner /* src: GUESS (medium) */, unsigned short handleFlags /* src: GUESS (low) */) {
    SKD_FN(1411b6900);
    Struct_1411b6900_self* self /* src: GUESS (high) */ = (Struct_1411b6900_self*)this;
    self->x = src[0];
    self->y = src[1];
    self->z = src[2];
    self->navMesh = owner;
    self->navMeshes = 0;
    char* refTarget = (char*)owner->unk38;  // src: GUESS (medium)
    self->refTarget = refTarget;
    refTarget = (char*)owner->unk38;
    if (refTarget)
        _InterlockedIncrement((volatile long*)&((Struct_141208400_unk38*)refTarget)->unk08[0]);
    self->handleFlags = handleFlags;
    self->flags = 1;
    return (char*)self;
}

// sub_1411b6950  name: BSPathingLocation::BSPathingLocation  // src: LE_MAP (??0BSPathingLocation@@QAE@ABVNiPoint3@@ABV0@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1411b6950 - resolve a navmesh pathing position record for a target point
// (param_2) within a cell/worldspace context (param_3). Copies the point, looks
// up the containing navmesh triangle (sub_1411eaa10 + sub_1411e2eb0 -> sub_1411e2ed0); if none,
// falls back to the global navmesh info map (DAT_1431eccb8 / DAT_1431ec8d8) and
// finalises via sub_1411b83e0. Returns param_1 (the filled record).
unsigned* BSPathingLocation::Construct_1411b6950(unsigned* point /* src: GUESS (medium) */, void* context__p, long long worldspace /* src: GUESS (low) */) {
    SKD_FN(1411b6950);
    BSPathingLocation* record /* src: GUESS (medium) */ = (BSPathingLocation*)this;
    Struct_1411b6950_context* context /* src: GUESS (medium) */ = (Struct_1411b6950_context*)context__p;
    *(unsigned*)record = *point;
    ((unsigned*)record)[1] = point[1];
    ((unsigned*)record)[2] = point[2];
    (*(long long*)&record->navMesh) = 0;
    (*(long long*)&record->navMeshes) = 0;
    (*(long long*)&record->pathingCell) = 0;
    ((unsigned*)record)[10] = 0xffff;

    s64* navNode = 0;  // src: GUESS (medium) navmesh node out-param, refcounted
    if (context->navMeshInfo != 0) {
        BSNavmeshInfo_GetNavMesh(context->navMeshInfo, &navNode, (long long)context, worldspace);
        if (navNode != 0) {
            // retail calls the thunk sub_1411e2eb0, which sets r8 = (*(long long*)&DAT_1431ec8d8) + 8 and jumps here
            short triIndex = BSNavmesh_FindClosestValidTriangle(navNode, (BSPathingLocation*)point, (FindTriangleForLocationFilterCheckDeltaZ*)&((Pathing*)(*(long long*)&BSPathing_pInstance))->__vftable_BSTSingletonExplicit_);  // src: GUESS (medium) containing triangle index, -1 if none
            (*(short*)&record->triangle) = triIndex;
            if (triIndex != -1) {
                (*(long long*)&record->navMesh) = context->navMeshInfo;
                (*(long long*)&record->navMeshes) = 0;
                long long* newHandle = (long long*)context->pathingCell;  // src: GUESS (medium) new refcounted handle
                Struct_1411b6950_oldHandle* oldHandle = (Struct_1411b6950_oldHandle*)*(long long**)&(*(long long*)&record->pathingCell);  // src: GUESS (medium) previously held handle
                if (newHandle != (long long*)oldHandle) {
                    if (newHandle != 0)
                        _InterlockedExchangeAdd((long*)&((BSPathingCell*)newHandle)->_refCount, 1);
                    *(long long**)&(*(long long*)&record->pathingCell) = newHandle;
                    if (oldHandle != 0) {
                        int refBefore = _InterlockedExchangeAdd((long*)&oldHandle->refCount, -1);  // src: GUESS (medium) release old handle
                        if (refBefore == 1)
                            ((PolymorphicObject*)oldHandle)->DeletingDtor(1);
                    }
                }
            }
        }
    }

    if ((*(short*)&record->triangle) == -1 && context->pathingCell != nullptr) {
        char found = ((VF)(*(const BSPathingCellManager_vtbl**)BSPathingCellManager_pInstance)->GetPathingCell)(  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
            BSPathingCellManager_pInstance, point, (long long*)&context->pathingCell, (unsigned int*)&(*(long long*)&record->pathingCell));  // src: GUESS (medium) global navmesh info lookup
        if (found != '\0') {
            long long navInfo = ((VF)(*(const BSPathing_vtbl**)(*(long long*)&BSPathing_pInstance))->GetPotentialNavMeshInfoForLocation)(  // class: GUESS (confidence: medium) (read, not recorded)
                (*(long long*)&BSPathing_pInstance), (*(long long*)&record->pathingCell));  // src: GUESS (medium) navmesh info from global map
            (*(long long*)&record->navMeshes) = navInfo;
            BSPathingLocation_SetupData(record, point, &(*(long long*)&record->pathingCell));  // src: GUESS (low)
        }
    }

    if (navNode != 0) {
        int refBefore = _InterlockedExchangeAdd((long*)&((BSNavmesh*)navNode)->_refCount, -1);  // src: GUESS (medium) release node
        if (refBefore == 1)
            ((PolymorphicObject*)navNode)->DeletingDtor(1);
    }
    return (unsigned*)record;  // src: GUESS (low)
}

// sub_1411b6ab0  name: BSPathingLocation::~BSPathingLocation  // src: FO4_PDB (order: between 1411b6810 and 1411b6ae0; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 28, here 36)
// sub_1411b6ab0: release refcounted object pointer at [this + 0x20]
void BSPathingLocation::Destruct_1411b6ab0() {
    SKD_FN(1411b6ab0);
    Struct_1411b6ab0* self = (Struct_1411b6ab0*)this;
    PathingCell* refObj = (PathingCell*)self->unk20;  // src: GUESS (medium) [retyped refObj -> PathingCell: GUESS (confidence: medium), read off the code]
    if (refObj) {
        // refcount is at +0x8; the last release calls vtable slot 0 with flag 1 (destroy)
        if (_InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1) {
            ((void (*)(void*, unsigned int))(*(PathingCell_vtbl**)refObj)->__vecDelDtor)(refObj, 1);
        }
    }
}

// sub_1411b6ae0  name: BSPathingLocation::operator=  // src: FO4_PDB (BSPathingLocation::operator=, Diaphora partial match (Local affinity, ratio 0.919), agrees with candidate rank 1)
// sub_1411b6ae0 -- copy-assignment of a 0x2c-byte record containing an intrusive ref-counted pointer
// at +0x20 (add-ref the new value with a locked increment, release the old with locked
// xadd(-1)==1 -> virtual deleting dtor slot 0 with arg 1).  Returns this.
void* BSPathingLocation::sub_1411b6ae0(void* arLoc__p) {
    SKD_FN(1411b6ae0);
    Rec* self = (Rec*)this;
    const Rec* arLoc /* name src: FO4_PDB */ = (const Rec*)arLoc__p;
    self->a = arLoc->a;
    self->b = arLoc->b;
    self->c = arLoc->c;
    self->q0 = arLoc->q0;
    self->q1 = arLoc->q1;
    self->w = arLoc->w;
    self->b2a = arLoc->b2a;
    void** newRef = arLoc->ref;  // src: GUESS (high) incoming refcounted object
    Struct_1411b6ae0_oldRef* oldRef = (Struct_1411b6ae0_oldRef*)self->ref;  // src: GUESS (high) previously held refcounted object
    if (newRef != (void**)oldRef) {
        if (newRef) _InterlockedIncrement((volatile long*)&((BSPathingCell*)newRef)->_refCount);
        self->ref = newRef;
        if (oldRef) {
            // last reference dropped: destroy through vtbl slot 0
            if (_InterlockedExchangeAdd((volatile long*)&oldRef->refCount, -1) == 1)
                ((PolymorphicObject*)oldRef)->DeletingDtor(1);
        }
    }
    self->b2b = arLoc->b2b;
    return self;
}

// sub_1411b6b80  name: BSPathingLocation::SetNavMeshInfo  // src: FO4_PDB (order: between 1411b6ae0 and 1411b6cf0; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 87, here 96)
unsigned int BSPathingLocation::SetNavMeshInfo(Struct_1411b6b80* owner /* src: GUESS (medium) */) {
    SKD_FN(1411b6b80);
    HandleRefRecord* handle /* src: GUESS (medium) */ = (HandleRefRecord*)this;
    handle->unk18 = 0;
    handle->owner = owner;
    Struct_1411b6b80_newTarget* newTarget = (Struct_1411b6b80_newTarget*)owner->cell;  // src: GUESS (medium)
    Struct_1411b6b80_oldTarget* oldTarget = (Struct_1411b6b80_oldTarget*)handle->subObject;  // src: GUESS (medium)
    if ((char*)newTarget != (char*)oldTarget) {
        // Take a reference on the new target before dropping the old one.
        if (newTarget)
            _InterlockedIncrement((volatile long*)&newTarget->refCount);
        handle->subObject = newTarget;
        if (oldTarget && _InterlockedExchangeAdd((volatile long*)&oldTarget->refCount, -1) == 1)
            ((PolymorphicObject*)oldTarget)->DeletingDtor(1);
    }
    // Mark the handle as valid and invalidate its id (0xFFFF).
    handle->unk2A |= 1;
    handle->unk28 = 0xFFFF;
    return 0xFFFF;
}

// sub_1411b70d0  name: BSPathingLocation::ResolveNavMeshInfo  // src: FO4_PDB (order: between 1411b6cf0 and 1411b7d40; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 1163, here 1191)
// Resolves the location record a1 (floats +0..8, target ref +0x10, candidate array holder +0x18, +0x20 query object,
// u16 triangle id +0x28, flags +0x2a: bit0 resolved, bit1 locked).  With a target already set it only fills the id;
// otherwise it picks one of the candidates (array holder: data +0, count +0x10): by nearest-distance when the query object
// answers vslot 9 (<40.0 wins at once, else the closest), or by containment / nearest centre (<16384.0) otherwise.
// Returns 1 when a target was chosen (or the id filled), else 0 (or the last helper's result).
unsigned char BSPathingLocation::ResolveNavMeshInfo(FindTriangleForLocationFilterCheckDeltaZ* ctx /* src: GUESS (medium) */) {
    SKD_FN(1411b70d0);
    BSPathingLocation* loc /* src: GUESS (high) */ = this;
    unsigned char result = 0;
    unsigned char* flags = &loc->flags;  // src: GUESS (high)
    unsigned short* id = &loc->triangle;  // src: GUESS (high)
    if (*flags & 2)
        return result;
    Struct_1411b8000* target = (Struct_1411b8000*)loc->navMesh;  // src: GUESS (high)
    if (target) {
        // target already set: only fill the triangle id
        if (*id == 0xFFFF) {
            BSNavmesh* targetRef = 0;  // src: GUESS (medium)
            if (((bool (*)(char* self, char** out))BSNavmeshInfo_GetNavMesh)((char*)target, (char**)&targetRef))
                *id = ((unsigned short (*)(char* self, void* a, FindTriangleForLocationFilterCheckDeltaZ* b))BSNavmesh_FindClosestValidTriangle)((char*)targetRef, loc, ctx);
            release((char*)targetRef);
        }
        return 1;
    }
    if (!loc->navMeshes)
        return result;
    BSPathingCell* queryObj = loc->pathingCell;  // src: GUESS (medium)
    if (queryObj && queryObj->QLoaded()) {
        // query object ready: nearest-distance selection
        unsigned count = loc->navMeshes->size;  // src: GUESS (high)
        unsigned bestIdx = 0xFFFFFFFFu;  // src: GUESS (medium)
        unsigned short bestId = 0xFFFF;  // src: GUESS (medium)
        float best = FLT_MAX;  // src: GUESS (medium)
        if (count) {
            for (unsigned i = 0; i < count;) {
                if (result)
                    return result;
                BSNavmesh* candRef = 0;  // src: GUESS (medium)
                char* item = itemAt(loc, i);
                if (((bool (*)(char* self, char** out))BSNavmeshInfo_GetNavMesh)(item, (char**)&candRef)) {
                    float dist = FLT_MAX;  // src: GUESS (medium)
                    unsigned short triId = BSNavmesh_FindTriangleForLocation((char*)candRef, (char*)loc, (long long)ctx, &dist);  // src: GUESS (medium)
                    if (triId != 0xFFFF) {
                        if (dist >= 40.0f) {
                            if (dist < best) {
                                bestIdx = i;
                                bestId = triId;
                                best = dist;
                            }
                        } else {
                            // close enough: take it immediately
                            loc->navMesh = itemAt(loc, i);
                            loc->navMeshes = 0;
                            *id = triId;
                            *flags |= 1;
                            result = 1;
                        }
                    }
                }
                release((char*)candRef);
                ++i;
            }
            if (result)
                return result;
            if (bestIdx != 0xFFFFFFFFu) {
                loc->navMesh = itemAt(loc, bestIdx);
                loc->navMeshes = 0;
                *id = bestId;
                *flags = (*flags & 0xFE) | 1;
                return 1;
            }
        }
        // fall back to the generic locator, preserving the position
        float x = loc->location.x;  // src: GUESS (medium)
        float y = loc->location.y;  // src: GUESS (medium)
        float z = loc->location.z;  // src: GUESS (medium)
        unsigned char ok = BSPathingLocation_ResolveToClosestNavmeshAndTriangle_b75a0((char*)loc, (void*)((*(long long*)&BSPathing_pInstance) + 8));  // src: GUESS (medium)
        result = ok;
        *id = 0xFFFF;
        loc->location.x = x;
        loc->location.y = y;
        loc->location.z = z;
        if (ok)
            *flags = ok | (*flags & 0xFE);
        return result;
    }
    // no query object (or it is not ready): containment test then nearest centre
    unsigned count = loc->navMeshes->size;  // src: GUESS (high)
    if (count) {
        for (unsigned i = 0; i < count;) {
            if (result)
                return result;
            Struct_1404dd150* item = (Struct_1404dd150*)itemAt(loc, i);
            char bounds[0x30];  // src: GUESS (medium)
            BSNavmeshBounds_ctor(bounds);
            if (BSNavmeshInfo_GetBounds(item, bounds) && BSNavmeshBounds_IsPointInBounds(bounds, loc)) {
                Struct_1411b8000* containing = (Struct_1411b8000*)itemAt(loc, i);  // src: GUESS (medium)
                loc->navMesh = containing;
                loc->navMeshes = 0;
                BSNavmesh* containingRef = 0;  // src: GUESS (medium)
                if (((bool (*)(char* self, char** out))BSNavmeshInfo_GetNavMesh)((char*)containing, (char**)&containingRef))
                    *id = ((unsigned short (*)(char* self, void* a, FindTriangleForLocationFilterCheckDeltaZ* b))BSNavmesh_FindClosestValidTriangle)((char*)containingRef, loc, ctx);
                *flags |= 1;
                result = 1;
                release((char*)containingRef);
            }
            BSNavmeshBounds_dtor(bounds);
            ++i;
        }
        if (result)
            return result;
    }
    unsigned lockedIdx = 0xFFFFFFFFu;  // src: GUESS (medium)
    float minDistSq = FLT_MAX;  // src: GUESS (medium)
    unsigned nearestIdx = 0xFFFFFFFFu;  // src: GUESS (medium)
    unsigned i = 0;
    clib::BSTArray<void>* holder = loc->navMeshes;  // src: GUESS (high)
    if (holder->size <= i)
        return result;
    do {
        float prevMinDistSq = minDistSq;  // src: GUESS (medium)
        BSNavmeshInfo* item = (BSNavmeshInfo*)((char**)holder->data)[i];
        char bounds[0x30];  // src: GUESS (medium)
        BSNavmeshBounds_ctor(bounds);
        if (BSNavmeshInfo_GetBounds(item, bounds)) {
            float centre[3];  // src: GUESS (medium)
            BSNavmeshBounds_DistanceFromPointToBounds(bounds, centre, loc);
            float distSq = (centre[0] * centre[0] + centre[1] * centre[1]) + centre[2] * centre[2];  // src: GUESS (medium)
            minDistSq = (distSq < minDistSq) ? distSq : minDistSq;
            unsigned nearest = i;  // src: GUESS (medium)
            if (!(prevMinDistSq > distSq))
                nearest = nearestIdx;
            nearestIdx = nearest;
        } else if (item->connectedDoorCount || item->adjacentMeshCount) {
            lockedIdx = i;
        }
        BSNavmeshBounds_dtor(bounds);
        ++i;
        holder = loc->navMeshes;
    } while (i < holder->size);
    if (minDistSq >= 16384.0f) {
        // nothing within range: use the locked candidate if any
        if (lockedIdx == 0xFFFFFFFFu)
            return result;
        loc->navMesh = ((char**)holder->data)[lockedIdx];
        loc->navMeshes = 0;
        unsigned char s = (unsigned char)BSPathingLocation_AreAllMeshesReachable(loc) | (*flags & 0xFE);  // src: GUESS (medium)
        *flags = s;
        return s & 1;
    }
    loc->navMesh = ((char**)holder->data)[nearestIdx];
    loc->navMeshes = 0;
    *id = 0xFFFF;
    *flags = (*flags & 0xFE) | 1;
    return 1;
}

// sub_1411b75a0  name: BSPathingLocation::ResolveToClosestNavmeshAndTriangle  // src: COMMONLIB (CommonLibSSE-po3)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1411b75a0 -- resolve a navmesh location (pos +0, navmesh info +0x10 or worldspace/cell
//   +0x18, triangle +0x28): after normalising (sub_1411b83e0), succeed at once if it already has
//   a triangle; otherwise gather the candidate navmeshes (the bound one, or all of the space via
//   sub_1411b8840) into a scrap array and, per navmesh (loaded via sub_1411eaa10), find a
//   containing triangle (sub_1411e3200): an exact hit binds the location (height snapped by
//   sub_1411e3a50); otherwise remember the triangle whose centroid is closest (vertical distance
//   weighted 5 above / 10 below). With only a nearest candidate, bind it and move the point onto
//   the mesh: 90/10 blend toward the closest edge point when sub_1411e5450 finds one, else the
//   centroid unless a delta-Z filtered triangle search (sub_1411e38d0) snaps it.
bool BSPathingLocation::ResolveToClosestNavmeshAndTriangle(FindTriangleForLocationFilterCheckDeltaZ* ctx) {
    SKD_FN(1411b75a0);
    Loc* loc = (Loc*)this;
    BSPathingLocation_SetupData(loc, loc, loc->info);
    if (loc->mesh) {
        if (loc->tri != 0xffff) return true;
    } else if (!loc->space) {
        return false;
    }
    bool done = false;
    ScrapArr meshes;
    if (loc->mesh) {
        unsigned idx;
        {
            Functor f;
            f.vtbl = vtbl_1417efb40;
            f.arr = &meshes;
            idx = BSTArrayBase_AddUninitialized(&meshes.size, &f, meshes.cap, 8);
        }
        if (idx != 0xffffffff) meshes.data[idx] = loc->mesh;
    } else {
        BSTArray_CopyTo_b8840(loc->space, &meshes);
    }
    unsigned fmax = 0x7f7fffff;
    float best = *(float*)&fmax;
    unsigned bestIdx = 0xffffffff;
    unsigned short bestTri = 0xffff;
    unsigned n = meshes.size;
    for (unsigned i = 0; i < n; ++i) {
        if (done) break;
        unsigned short tri = 0xffff;
        bool exact = false;
        MeshPtr m;
        void* entry = meshes.data[i];
        if (((bool (*)(void*, void*))BSNavmeshInfo_GetNavMesh)(entry, &m) && BSNavmesh_FindClosestTriangleForLocation_e3200(m.p, loc, ctx, &tri, &exact)) {
            if (exact) {
                loc->mesh = entry;
                loc->space = 0;
                loc->tri = tri;
                BSNavmesh_ComputeTriangleZForLocation(m.p, tri, loc, &loc->z);
                done = true;
            } else {
                unsigned short* t = m.p->tris + (unsigned long long)tri * 8;
                float* vertexA = m.p->verts + (unsigned long long)t[0] * 3;
                float* vertexB = m.p->verts + (unsigned long long)t[1] * 3;
                float* vertexC = m.p->verts + (unsigned long long)t[2] * 3;
                float dz = loc->z - (vertexB[2] + vertexA[2] + vertexC[2]) * 0.333333f;
                float dy = loc->y - (vertexB[1] + vertexA[1] + vertexC[1]) * 0.333333f;
                float dx = loc->x - (vertexB[0] + vertexA[0] + vertexC[0]) * 0.333333f;
                float h = dx * dx + dy * dy;
                float w = dz >= 0.0f ? 5.0f : 10.0f;
                float d = dz * w * dz + h;
                if (d < best) {
                    best = d;
                    bestTri = tri;
                    bestIdx = i;
                }
            }
        }
    }
    if (bestIdx != 0xffffffff && !done) {
        void* entry = meshes.data[bestIdx];
        loc->mesh = entry;
        loc->space = 0;
        loc->tri = bestTri;
        MeshPtr m;
        if (((bool (*)(void*, void*))BSNavmeshInfo_GetNavMesh)(entry, &m)) {
            unsigned short* t = m.p->tris + (unsigned long long)bestTri * 8;
            float c[3];
            float* v = m.p->verts + (unsigned long long)t[0] * 3;
            c[0] = v[0];
            c[1] = v[1];
            c[2] = v[2];
            v = m.p->verts + (unsigned long long)t[1] * 3;
            c[0] += v[0];
            c[1] += v[1];
            c[2] += v[2];
            v = m.p->verts + (unsigned long long)t[2] * 3;
            c[0] += v[0];
            c[1] += v[1];
            c[0] *= 0.333333f;
            c[1] *= 0.333333f;
            c[2] = (c[2] + v[2]) * 0.333333f;
            EdgeResult r;
            r.x = 0;
            r.y = 0;
            r.z = 0;
            BSNavmesh_FindInterectingEdge2(m.p, &r, bestTri, -1, c, loc);
            if (r.found) {
                loc->x = r.x * 0.9f + c[0] * 0.1f;
                loc->y = c[1] * 0.1f + r.y * 0.9f;
                loc->z = c[2] * 0.1f + r.z * 0.9f;
            } else {
                Filter f;
                f.vtbl = vtbl_141868420;
                f.a = 0x7f7fffff;
                f.b = 0x7f7fffff;
                int out = 0;
                if (BSNavmesh_IsPointInsideTriangle_e38d0(m.p, loc->tri, loc, &f, &out)) {
                    BSNavmesh_ComputeTriangleZForLocation(m.p, loc->tri, loc, &loc->z);
                } else {
                    loc->x = c[0];
                    loc->y = c[1];
                    loc->z = c[2];
                }
            }
            done = true;
        }
    }
    return done;
}

// sub_1411b7b20  name: BSPathingLocation::ResolveNavMeshInfoOnly  // src: FO4_PDB (order: between 1411b6cf0 and 1411b7d40; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 569, here 536)
// sub_1411b7b20: filters candidate elements in a scrap array against a target object
char BSPathingLocation::ResolveNavMeshInfoOnly() {
    SKD_FN(1411b7b20);
    BSPathingLocation* self /* src: GUESS (high) */ = this;
    if ((self->flags & 2) != 0)
        return 0;
    if (self->navMesh != nullptr)
        return 1;
    clib::BSTArray<void>* target = self->navMeshes;  // src: GUESS (medium)
    if (!target)
        return 0;

    unsigned int reserveCount = target->size;  // src: GUESS (medium)
    LocalScrapArray arr(reserveCount);  // src: GUESS (medium)

    ((char (*)(void* a1, void* a2))BSTArray_CopyTo_b8840)(self->navMeshes, &arr.alloc);

    unsigned int index = 0;  // src: GUESS (high)
    unsigned int count = arr.size;  // src: GUESS (high)
    if (count != 0) {
        do {
            Struct_1404dd150* elem = (Struct_1404dd150*)arr.alloc.data[index];  // src: GUESS (medium)
            {
                Temp19 tmp;  // src: GUESS (medium)
                if (BSNavmeshInfo_GetBounds(elem, tmp.buf)) {
                    if (((bool (*)(const void* self, void* a2))BSNavmeshBounds_IsPointInBounds)(tmp.buf, self)) {
                        unsigned int curSize = arr.size;  // src: GUESS (low)
                        if (arr.alloc.data != nullptr)
                            curSize = 0;
                        arr.size = curSize;

                        void* functor[2];
                        functor[0] = ((void**)vtbl_1417efb40);
                        functor[1] = &arr.alloc;
                        unsigned int idx = ((unsigned int (*)(void* size, void* alloc, unsigned int cap, unsigned int arg))BSTArrayBase_AddUninitialized)(&arr.size, functor, arr.alloc.capacity, 8u);  // src: GUESS (medium)
                        functor[0] = ((void**)vtbl_1417e1408);
                        if (idx != 0xFFFFFFFFu) {
                            arr.alloc.data[idx] = elem;
                        }
                    } else {
                        // Remove the rejected element by shifting the tail down one slot.
                        unsigned int cur = arr.size;  // src: GUESS (medium)
                        unsigned int rem = cur - index - 1;  // src: GUESS (low)
                        unsigned int moveCnt = 1;  // src: GUESS (low)
                        if (rem < 1)
                            moveCnt = rem;
                        BSTArrayBase_MoveItems(&arr.size, arr.alloc.data, index, cur - moveCnt, moveCnt, 8);
                        --arr.size;
                        --index;
                    }
                }
            }
            ++index;
            count = arr.size;
        } while (index < count);
    }

    char result;  // src: GUESS (medium)
    if (count == 1) {
        self->navMesh = arr.alloc.data[0];
        self->navMeshes = nullptr;
        self->flags = (self->flags & 0xFE) | 1;
        result = 1;
    } else {
        unsigned char b = BSPathingLocation_AreAllMeshesReachable(self);  // src: GUESS (low)
        unsigned char flags = (self->flags & 0xFE) | b;  // src: GUESS (low)
        self->flags = flags;
        result = flags & 1;
    }
    return result;
}

// sub_1411b7d40  name: BSPathingLocation::QValid  // src: FO4_PDB (BSPathingLocation::QValid, Diaphora partial match (Local affinity, ratio 0.953), agrees with candidate rank 1)
// sub_1411b7d40: returns true if (a1+0x2A)&2, else vcall [a1+0x20]->vt[0x38] (false if null).
bool BSPathingLocation::QValid() {
    SKD_FN(1411b7d40);
    Struct_1411b7d40_self* self /* src: GUESS (high) */ = (Struct_1411b7d40_self*)this;
    bool result = true;  // src: GUESS (medium)
    // Flag bit 0x2 at +0x2A short-circuits; otherwise the child decides.
    if ((self->flags & 2) == 0) {
        BSPathingCell* /* src: FO4_PDB */ child = (BSPathingCell*)self->pathingCell;  // src: GUESS (medium)
        if (!child || !child->QValid())
            return false;
    }
    return result;
}

// sub_1411b7d90  name: BSPathingLocation::PrintDebugText  // src: FO4_PDB (?PrintDebugText@BSPathingLocation@@QEBAXPEADH@Z, build/matching code)
// sub_1411b7d90: writes a pathing location as text: its navmesh and triangle, or the navmeshes it may be on (20 at most),
// and the position.
int BSPathingLocation::PrintDebugText(char* text /* src: GUESS (high) */, int size /* src: GUESS (high) */) {
    SKD_FN(1411b7d90);
    const clib::BSPathingLocation* self = (const clib::BSPathingLocation*)this;
    const clib::NiPoint3& at = self->location;  // src: GUESS (high)
    if (self->navMeshInfo) {
        char name[kNameSize];  // src: GUESS (high)
        PrintId(name, self->navMeshInfo);
        if (self->triangle != kNoTriangle)
            return crt_sprintf_s_18990(text, size, "%s, Tri %d, %.2f %.2f %.2f", name, self->triangle, at.x, at.y, at.z);
        return crt_sprintf_s_18990(text, size, "%s, %.2f %.2f %.2f", name, at.x, at.y, at.z);
    }

    if (self->navMeshInfoArray) {
        char names[kNameSize];  // src: GUESS (high)
        crt_sprintf_s_18990(names, kNameSize, "[");
        const unsigned int count = self->navMeshInfoArray->size < kMaxListed ? self->navMeshInfoArray->size : kMaxListed;  // src: GUESS (high)
        for (unsigned int i = 0; i < count; ++i) {  // src: GUESS (high)
            char name[kNameSize];  // src: GUESS (high)
            PrintId(name, self->navMeshInfoArray->items[i]);
            strcat_s(names, kNameSize, name);
            if (i < self->navMeshInfoArray->size - 1)
                strcat_s(names, kNameSize, ", ");
        }
        strcat_s(names, kNameSize, "]");
        return crt_sprintf_s_18990(text, size, "%.2f %.2f %.2f %s", at.x, at.y, at.z, names);
    }

    if (self->pathingCell) {
        char cellName[kNameSize];  // src: GUESS (high) nothing fills it in this build
        cellName[0] = '\0';
        return crt_sprintf_s_18990(text, size, "<Cell %s has no navmesh>", cellName);
    }
    return crt_sprintf_s_18990(text, size, "<Unknown Pathing Location>");
}

// sub_1411b8000  name: BSPathingLocation::IsValidLocation  // src: LE_MAP (order: between 1411b7d90 and 1411b81a0, callees or strings agree)
// sub_1411b8000: validates object at a1 with radius a2 via four sub_1411bae60 probes (X/Y offsets)
char BSPathingLocation::IsValidLocation(float radius /* src: GUESS (medium) */) {
    SKD_FN(1411b8000);
    BSPathingLocation* self /* src: GUESS (high) */ = this;
    BSPathingLocation_ResolveNavMeshInfo_b70d0(self, ((Struct_1411b8000_DAT_1431ec8d8*)(*(void**)&BSPathing_pInstance))->unk08);
    Struct_1411b8000* link = (Struct_1411b8000*)self->navMesh;  // src: GUESS (low)
    if (!link) return 0;
    if (!link->navMesh) return 0;
    if (self->triangle == 0xFFFF) return 0;
    if (radius <= 0.0f) return 1;
    float posX = self->location.x;  // src: GUESS (medium)
    float posY = self->location.y;  // src: GUESS (medium)
    float posZ = self->location.z;  // src: GUESS (medium)
    float minX = self->location.x - radius;  // src: GUESS (medium)
    float probeW[4];  // src: GUESS (medium)
    float probeE[4];  // src: GUESS (medium)
    float probeS[4];  // src: GUESS (medium)
    float probeN[4];  // src: GUESS (medium)
    // West probe: left edge of the radius box
    probeW[1] = posY;
    probeW[2] = posZ;
    probeW[0] = minX;
    if (!BSPathing_CheckLineOfSight_bae60((*(void**)&BSPathing_pInstance), self, probeW, 0, 0)) return 0;
    // East probe: right edge
    probeE[1] = posY;
    probeE[2] = posZ;
    probeE[0] = posX + radius;
    if (!BSPathing_CheckLineOfSight_bae60((*(void**)&BSPathing_pInstance), self, probeE, 0, 0)) return 0;
    // South probe, then North probe only if South passes
    probeS[0] = posX;
    probeS[2] = posZ;
    probeS[1] = posY - radius;
    if (BSPathing_CheckLineOfSight_bae60((*(void**)&BSPathing_pInstance), self, probeS, 0, 0)) {
        probeN[0] = posX;
        probeN[2] = posZ;
        probeN[1] = posY + radius;
        if (BSPathing_CheckLineOfSight_bae60((*(void**)&BSPathing_pInstance), self, probeN, 0, 0)) return 1;
    }
    return 0;
}

// sub_1411b81e0  name: BSPathingLocation::Read  // src: LE_MAP (?Read@BSPathingLocation@@QAEXAAVBSPathingStreamRead@@@Z, matched by call graph: the one unmatched callee of a matched caller)
// Archive-driven deserializer: reads header fields, resolves a refcounted ref at +0x20, sets flags and a 0xFFFF error code on failure.
__int64 BSPathingLocation::Read(PathingStreamLoadGame* aStream /* name src: FO4_PDB */) {
    SKD_FN(1411b81e0);
    Struct_1411b81e0_self* self /* src: GUESS (medium) */ = (Struct_1411b81e0_self*)this;
    __int64 status;  // src: GUESS (low)
    int errorCode;  // src: GUESS (medium)
    BSPathingCell* refPtr;  // src: GUESS (medium)
    BSPathingCell* oldRef;  // src: GUESS (medium)
    Opaque_1411b81e0_newObj* newObj;  // src: GUESS (medium)
    Struct_1411b81e0_resolved* resolved;  // src: GUESS (medium)

    ((void (*)(void*, void*))(*(PathingStreamLoadGame_vtbl**)(aStream))->DoRead_1)(aStream, self);
    ((void (*)(void*, void*))(*(PathingStreamLoadGame_vtbl**)(aStream))->DoRead_1)(aStream, &self->y);
    ((void (*)(void*, void*))(*(PathingStreamLoadGame_vtbl**)(aStream))->DoRead_1)(aStream, &self->z);
    BSTPathingFactoryManager_Read(aStream, &self->pathingCell);

    // Drop the ref at +0x20 if the handle is no longer valid (vslot 0x38 check).
    refPtr = (BSPathingCell*)self->pathingCell;
    if (refPtr) {
        if (!refPtr->QValid()) {
            oldRef = (BSPathingCell*)self->pathingCell;
            if (oldRef) {
                self->pathingCell = 0;
                if (_InterlockedExchangeAdd((volatile long*)&oldRef->_refCount, -1) == 1)
                    ((void (*)(void*, int))(*(BSPathingCell_vtbl**)oldRef)->__vecDelDtor)(oldRef, 1);
            }
        }
    }

    errorCode = 0;
    ((void (*)(void*, int*))(*(PathingStreamLoadGame_vtbl**)(aStream))->DoReadNumericID_C)(aStream, &errorCode);
    if (errorCode) {
        char* obj = (char*)BSNavmeshInfoMap_pInstance;  // src: GUESS (low)
        newObj = (Opaque_1411b81e0_newObj*)((BSNavmeshInfoMap*)obj)->GetNavmeshInfo(errorCode);  // retail 0x1411b81a7: edx = v10 (tested non-zero)
    } else {
        newObj = 0;
    }
    self->navMesh = newObj;

    aStream->DoRead_6(&self->triangle);
    aStream->DoRead_8(&self->flags);
    status = ((__int64 (*)(void*, void*))(*(PathingStreamLoadGame_vtbl**)(aStream))->DoRead_8)(aStream, &self->clientData);

    if (self->navMesh)
        goto LABEL_14;
    if (!self->pathingCell)
        return status;  // src: GUESS (low)

    {
        char* obj = (char*)(*(void**)&BSPathing_pInstance);  // src: GUESS (low)
        resolved = (Struct_1411b81e0_resolved*)(*(void* (**)(void*, void*))(*(char**)obj + 8))(obj, self->pathingCell);  // retail 0x1411b82f3: rdx = [a1+0x20] (tested non-null)
    }
    self->navMeshInfoArray = resolved;
    if (resolved && resolved->count == 1) {
        status = resolved->navMeshes;
        self->navMesh = *(void**)status;
    LABEL_14:
        self->navMeshInfoArray = 0;
        return status;  // src: GUESS (low)
    }
    self->triangle = 0xFFFF;
    return 0xFFFF;
}

// sub_1411b8320  name: BSPathingLocation::Write  // src: FO4_PDB (BSPathingLocation::Write, callgraph sim 0.93)
// sub_1411b8320: calls on a2 vtable with floats at a1+0/4/8, optional obj at a1+0x20, fields at 0x10/0x28/0x2a/0x2b; tail-calls a2 vfunc +0x40.
void BSPathingLocation::Write(PathingStreamSaveGame* aStream /* name src: FO4_PDB */) {
    SKD_FN(1411b8320);
    Struct_1411b8320* self = (Struct_1411b8320*)this;
    Struct_1411b8320* fields = self;  // src: GUESS (medium)
    aStream->DoWrite_1(fields->unk00);
    aStream->DoWrite_1(fields->unk04);
    aStream->DoWrite_1(fields->unk08);
    if (fields->pathingCell) {
        unsigned value = (*(unsigned (**)(void*))(*(char**)fields->pathingCell + 0x8))(fields->pathingCell);  // src: GUESS (low)
        aStream->DoWrite_4(value);
        ((BSPathingCell*)fields->pathingCell)->Write(aStream);
    } else {
        aStream->DoWrite_4(0);
    }
    unsigned field = 0;  // src: GUESS (low)
    unsigned* ptr = (unsigned int*)fields->unk10;  // src: GUESS (low)
    if (ptr)
        field = *ptr;
    ((void (*)(void*, unsigned))(*(PathingStreamSaveGame_vtbl**)(aStream))->DoWriteNumericID)(aStream, field);
    ((void (*)(void*, unsigned short))(*(PathingStreamSaveGame_vtbl**)(aStream))->DoWrite_6)(aStream, fields->unk28);
    ((void (*)(void*, unsigned char))(*(PathingStreamSaveGame_vtbl**)(aStream))->DoWrite_8)(aStream, fields->unk2A);
    return ((void (*)(void*, unsigned char))(*(PathingStreamSaveGame_vtbl**)(aStream))->DoWrite_8)(aStream, fields->unk2B);
}
