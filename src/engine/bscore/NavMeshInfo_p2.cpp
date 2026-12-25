// NavMeshInfo: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NavMeshInfo.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NavMeshInfo.cpp.
#include "types/NavMeshInfo.h"
#include "types/BSNavmeshInfoMap.h"
#include "polymorphic_object.h"
#include "types/Struct_1411ecb00.h"
#include "types/Pathing.h"
#include "types/MemoryManager.h"
#include "types/NavMesh.h"
#include "array_functor.h"
#include <intrin.h>
#include <stddef.h>
#include "skd_ints.h"
extern "C" {
extern char* DAT_1431df208;  // pathing-space manager
extern char* DAT_1431ecc58;  // BSNavmeshInfoMap singleton
extern MemoryManager DAT_14369a810;
extern int DAT_14369ac98;
extern float DAT_14331c458, DAT_14331c45c, DAT_14331c460;  // zero point
extern char vtbl_1417efb40[];  // BSTArrayAllocatorFunctor<BSScrapArrayAllocator>
extern char vtbl_1417e1408[];  // BSTArrayBase::IAllocatorFunctor
void* NavMesh_GetParentCell(void* navmesh);
bool Pathing_GetPathingCell_daf00(void* mgr, void* cell, void* out);
#include <stdint.h>
#include "global_names.h"  // global names
void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);
void CRT_EHVectorDestructorIterator(void* p, unsigned long long size, unsigned long long count, void (*dtor)(void*));
void EHVectorConstructorIterator(void* p, unsigned long long size, unsigned long long count, void* (*ctor)(void*), void (*dtor)(void*));
void operator_delete_array_sized(void* p, unsigned long long size);
void operator_delete_sized(void* p, unsigned long long size);
void BSTArrayBase_ctor(void* size);
void BSCompressedNavmeshBounds_dtor(void* p);
bool sub_1411ebc10(const void* link);
unsigned BSTArrayBase_AddUninitialized(void* size, void* functor, unsigned cap, unsigned elemSize);
bool BSTArrayBase_InsertUninitialized(void* size, void* functor, void* data, unsigned cap, unsigned index, unsigned elemSize);
void** sub_1411e02a0(void* bsnavmesh, unsigned index);
void crt_memcpy_s_0c240(void* dst, unsigned long long dstSize, const void* src, unsigned long long n);  // memcpy_s
void BSScrapArrayAllocator_Deallocate(void* arr);
void BSTArrayBase_dtor_e0ca0(void* size);
void* BSTSmartPointer_ctor(void* p);
void BSTSmartPointer_Release_c3850(void* p);
}
namespace navmesh_info {

typedef clib::BSNavmeshTriangle Triangle;
// Triangle::triangleFlags; src: COMMONLIB
enum : unsigned short { kAnyLink = 0x7,
                        kPreferred = 1 << 6 };

struct Door {  // BSPathingDoor
    virtual void* DeletingDtor(int flags);
    volatile long refCount;
    __forceinline void AddUse() { _InterlockedIncrement(&refCount); }
    __forceinline void DropUse() {
        if (_InterlockedExchangeAdd(&refCount, -1) == 1)
            DeletingDtor(1);
    }
};

struct Info {  // BSNavmeshInfo; src: FO4_PDB (the names)
    unsigned int navMeshID;
    float location[3];  // about the middle
    Door** connectedDoors;  // new[] array of smart pointers
    unsigned int* adjacentMeshes;  // first the usual ones, then those that a road leads to
    unsigned short numConnectedDoors;
    unsigned short numAdjacentMeshes;
    float preferredPercent;
    char* navMesh;  // BSNavmesh, if loaded
    void* bounds;  // BSCompressedNavmeshBounds
    void* cell;  // BSPathingCell
    unsigned short preferredStartIndex;
    unsigned char flags;
};
static_assert(offsetof(Info, flags) == 0x42, "retail layout");
const unsigned char kNoTriangles = 1 << 3;  // src: GUESS (high)
const unsigned int kNotFound = 0xFFFFFFFF;

__forceinline void* Allocate(size_t size) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
}
__forceinline void Free(void* block) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(block, false);
}

template <class T>
struct ScrapArray {  // BSScrapArray
    void* scrapHeap;
    T* data;
    unsigned int capacity;
    unsigned int pad14;
    unsigned int size;
    __forceinline ScrapArray() : scrapHeap(nullptr), data(nullptr), capacity(0) { BSTArrayBase_ctor(&size); }
    __forceinline ~ScrapArray() {
        if (data) {
            BSScrapArrayAllocator_Deallocate(this);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
    }
    __forceinline unsigned int Find(T item) const {
        for (unsigned int i = 0; i < size; ++i)
            if (data[i] == item)
                return i;
        return kNotFound;
    }
    // Returns the new item, null if there is no memory.
    __forceinline T* Append(T item) {
        BSTArrayAllocatorFunctorImage growing = {vtbl_1417efb40, this};
        const unsigned int index = BSTArrayBase_AddUninitialized(&size, &growing, capacity, sizeof(T));
        if (index == kNotFound)
            return nullptr;
        data[index] = item;
        return &data[index];
    }
    __forceinline void InsertFirst(T item) {
        BSTArrayAllocatorFunctorImage growing = {vtbl_1417efb40, this};
        if (BSTArrayBase_InsertUninitialized(&size, &growing, data, capacity, 0, sizeof(T)))
            data[0] = item;
    }
};
typedef ScrapArray<unsigned int> AdjacentMeshes;
struct Doors : ScrapArray<Door*> {
    __forceinline ~Doors() {
        if (!data)
            return;
        for (unsigned int i = 0, count = size; i < count; ++i)
            if (data[i])
                data[i]->DropUse();
    }
};

__forceinline void Clear(Info* info) {
    Free(info->adjacentMeshes);
    info->adjacentMeshes = nullptr;
    if (info->connectedDoors) {
        unsigned long long* const block = (unsigned long long*)info->connectedDoors - 1;  // the count stands before the array
        CRT_EHVectorDestructorIterator(info->connectedDoors, sizeof(Door*), *block, (void (*)(void*))BSTSmartPointer_Release_c3850);
        operator_delete_array_sized(block, sizeof(Door*) * *block + sizeof(*block));
    }
    info->connectedDoors = nullptr;
    info->numConnectedDoors = 0;
    info->numAdjacentMeshes = 0;
    info->preferredStartIndex = 0;
}
__forceinline void DeleteBounds(Info* info) {
    if (!info->bounds)
        return;
    BSCompressedNavmeshBounds_dtor(info->bounds);
    operator_delete_sized(info->bounds, 0x30);
    info->bounds = nullptr;
}

struct LoadedNavMesh {
    NavMesh* form;  // null: not loaded
    __forceinline explicit LoadedNavMesh(unsigned int id) : form(nullptr) {
        const Info* const info = (const Info*)((BSNavmeshInfoMap*)BSNavmeshInfoMap_pInstance)->GetNavmeshInfo(id);
        if (!info || !info->navMesh)
            return;
        form = (NavMesh*)(info->navMesh - offsetof(NavMesh, __vftable_BSNavmesh_));
        _InterlockedIncrement((volatile long*)&form->_refCount);
    }
    __forceinline ~LoadedNavMesh() {
        if (form && _InterlockedExchangeAdd((volatile long*)&form->_refCount, -1) == 1)
            ((PolymorphicObject*)form)->DeletingDtor(1);
    }
    __forceinline bool IsUsable() const {
        const unsigned int kDeleted = 1 << 5;  // src: COMMONLIB (TESForm::RecordFlags)
        return form && !(form->formFlags & kDeleted);
    }
};

// Those that a road leads to are the last ones, from preferredStartIndex on.
__forceinline void AddMesh(Info* info, unsigned int id, bool isPreferred, AdjacentMeshes& adjacent) {
    const unsigned int index = adjacent.Find(id);
    if (index == kNotFound) {
        if (isPreferred) {
            adjacent.Append(id);
        } else {
            adjacent.InsertFirst(id);
            ++info->preferredStartIndex;
        }
    } else if (isPreferred && index < info->preferredStartIndex) {
        const unsigned int lastUsual = info->preferredStartIndex - 1u;
        if (index < lastUsual) {
            const unsigned int other = adjacent.data[lastUsual];
            adjacent.data[lastUsual] = adjacent.data[index];
            adjacent.data[index] = other;
        }
        --info->preferredStartIndex;
    }
}

__forceinline void AddLinkedMeshes(Info* info, NavMesh* navMesh, const Triangle& triangle, AdjacentMeshes& adjacent) {
    const bool isPreferred = (triangle.triangleFlags & kPreferred) != 0;
    for (unsigned int edge = 0; edge < 3; ++edge) {
        if (!(triangle.triangleFlags & (1 << edge)))
            continue;
        const auto& link = ((const clib::BSNavmeshEdgeExtraInfo*)navMesh->extraEdgeInfo.data)[triangle.triangles[edge]].portal;
        if (!sub_1411ebc10(&link) || link.otherMeshID == info->navMeshID)
            continue;
        const LoadedNavMesh other(link.otherMeshID);
        if (other.IsUsable())
            AddMesh(info, link.otherMeshID, isPreferred, adjacent);
    }
}

// Several triangles can lead to the same door.
__forceinline void CollectDoors(NavMesh* navMesh, Doors& doors) {
    const unsigned int numPortals = navMesh->doorPortals.size;
    for (unsigned int i = 0; i < numPortals; ++i) {
        Door** const portal = (Door**)sub_1411e02a0(&navMesh->__vftable_BSNavmesh_, (unsigned short)i);
        if (!portal || !*portal || doors.Find(*portal) != kNotFound)
            continue;
        if (doors.Append(*portal))
            (*portal)->AddUse();
    }
}
__forceinline void StoreDoors(Info* info, const Doors& doors) {
    const unsigned short count = (unsigned short)doors.size;
    info->numConnectedDoors = count;
    if (!count)
        return;
    unsigned long long* const block = (unsigned long long*)Allocate(sizeof(*block) + count * sizeof(Door*));
    Door** stored = nullptr;
    if (block) {
        *block = count;
        stored = (Door**)(block + 1);
        EHVectorConstructorIterator(stored, sizeof(Door*), count, BSTSmartPointer_ctor, (void (*)(void*))BSTSmartPointer_Release_c3850);
    }
    info->connectedDoors = stored;
    for (unsigned int i = 0; i < info->numConnectedDoors; ++i) {
        Door*& pointer = info->connectedDoors[i];
        Door* const door = doors.data[i];
        Door* const old = pointer;
        if (door == old)
            continue;
        if (door)
            door->AddUse();
        pointer = door;
        if (old)
            old->DropUse();
    }
}
__forceinline void StoreAdjacentMeshes(Info* info, const AdjacentMeshes& adjacent) {
    const unsigned short count = (unsigned short)adjacent.size;
    info->numAdjacentMeshes = count;
    if (!count)
        return;
    info->adjacentMeshes = (unsigned int*)Allocate(sizeof(unsigned int) * count);
    crt_memcpy_s_0c240(info->adjacentMeshes, sizeof(unsigned int) * info->numAdjacentMeshes, adjacent.data, sizeof(unsigned int) * adjacent.size);
}

__forceinline void SetCenter(Info* info, const NavMesh* navMesh) {
    float* const center = info->location;
    center[0] = NiPoint3_ZERO;  // NiPoint3::ZERO
    center[1] = g_HighProcessData_ctor_float;
    center[2] = g_HighProcessData_ctor_float_2;
    const int count = navMesh->vertices.size;
    if (!count)
        return;
    for (int i = 0; i < count; ++i) {
        const float* const vertex = (const float*)&((const clib::BSNavmeshVertex*)navMesh->vertices.data)[i];
        center[0] = vertex[0] + center[0];
        center[1] = vertex[1] + center[1];
        center[2] = vertex[2] + center[2];
    }
    const float scale = 1.0f / (float)count;
    center[0] = scale * center[0];
    center[1] = scale * center[1];
    center[2] = scale * center[2];
}
__forceinline float PreferredPercentOf(const NavMesh* navMesh) {
    const int count = navMesh->triangles.size;
    int numPreferred = 0;
    for (int i = 0; i < count; ++i)
        numPreferred += (((const Triangle*)navMesh->triangles.data)[i].triangleFlags & kPreferred) != 0;
    return (float)numPreferred / (float)count;  // 0 to 1
}

}

// sub_1404c2bd0  name: NavMeshInfo::CreateFromNavMesh  // src: LE_MAP (?CreateFromNavMesh@NavMeshInfo@@QAEXABVNavMesh@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// NavMeshInfo::CreateFromNavMesh: what the search for a path over long distances has to know of a navmesh that may not be loaded:
// where it is, which navmeshes it leads to, which doors it has, and how much of it is preferred (roads).
// locals: src: GUESS (confidence: high) (named from their use)
// sub_1404c2bd0 -- NavMeshInfo::Init(navmesh): rebuild the navmesh's info record from its loaded BSNavmesh.
//   +0x00 formID; parent pathing space -> +0x38 (sub_1404daf00 on the pathing-space manager DAT_1431df208 with the
//   navmesh's parent cell, sub_1404b9050); no parent space -> nothing else changes.
//   Old data is released: u32 id array +0x18 (MemoryManager free), smart-pointer array +0x10 (count-prefixed
//   new[], element dtor sub_1404c3850), object +0x30 (sub_1411ecb70 + sized delete 0x30); counts +0x20/+0x22,
//   +0x40 cleared, flags +0x42 = 0.
//   Neighbour navmesh IDs: for each triangle with any edge-link bit (flags +0xC & 7), each linked edge (bit
//   1<<e, edge-link index u16 at tri+6+2e into the 0xC-byte edge links at navmesh+0x68) whose link is valid
//   (sub_1411ebc10) and leads to another navmesh that the BSNavmeshInfoMap singleton (DAT_1431ecc58, vtbl+0x10)
//   resolves to a live (not deleted) NavMesh form: triangles flagged 0x40 append the ID (or move an already
//   listed ID out of the leading "+0x40 count" block), others insert it at the front and grow that block.
//   No triangles -> flags |= 8. Door refs: each distinct non-null smart pointer from the BSNavmesh door
//   array (sub_1411e02a0 on navmesh+0x28, index u16 < navmesh+0x90) is collected; both lists are copied
//   into fresh MemoryManager blocks (+0x10 with count +0x20, +0x18 with count +0x22). Center +0x04..+0x0C =
//   average of the vertices (navmesh+0x38, count +0x48); +0x24 = share of triangles flagged 0x40.
void NavMeshInfo::CreateFromNavMesh(NavMesh* navMesh) {
    SKD_FN(1404c2bd0);
    navmesh_info::Info* info = (navmesh_info::Info*)this;
    using namespace navmesh_info;
    info->navMeshID = navMesh->formID;
    Pathing_GetPathingCell_daf00(Pathing_pInstance, NavMesh_GetParentCell(navMesh), &info->cell);
    if (!info->cell) return;
    Clear(info);

    AdjacentMeshes adjacent;
    info->flags = 0;
    DeleteBounds(info);
    const unsigned int numTriangles = navMesh->triangles.size;
    for (unsigned int i = 0; i < numTriangles; ++i) {
        const Triangle& triangle = ((const Triangle*)navMesh->triangles.data)[i];
        if (triangle.triangleFlags & kAnyLink) AddLinkedMeshes(info, navMesh, triangle, adjacent);
    }
    info->flags = numTriangles ? info->flags & ~kNoTriangles : info->flags | kNoTriangles;

    Doors doors;
    CollectDoors(navMesh, doors);
    StoreDoors(info, doors);
    StoreAdjacentMeshes(info, adjacent);
    SetCenter(info, navMesh);
    if (numTriangles) info->preferredPercent = PreferredPercentOf(navMesh);
}
