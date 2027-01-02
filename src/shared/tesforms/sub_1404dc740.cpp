// name: Pathing::FindPotentialNavmeshes  // src: GUESS (confidence: medium) (the work of the Pathing slot FindPotentialNavmeshesForLocation2 (COMMONLIB), which forwards here with the flag clear)
// sub_1404dc740: collects the navmeshes a search around a location may need: those of the location's cell (indoors) or of
// the loaded cells of the 3x3 grid around it whose square meets the search box, or with the flag only the location's own
// navmesh; then, as long as the list grows, every navmesh linked to one in the list that lies in the same space and
// whose bounds meet the box. Returns whether any were found.
#include <float.h>
#include <intrin.h>
#include "bs_read_write_lock.h"
#include "bst_array_push.h"
#include "types/BSNavmesh.h"
#include "types/BSNavmeshInfoMap.h"
#include "types/NavMesh.h"
#include "types/TESObjectCELL.h"
#include "types/TESWorldSpace.h"
#include "types/_nested.h"
#include "global_names.h"  // global names

extern "C" void BSReadWriteLock_LockForRead(void* lock);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* lock);  // 140ce3510

struct BSPathingCell;
struct PathSmoother;

extern "C" BSNavmeshInfoMap* DAT_1431ecc58;  // BSNavmeshInfoMap::GetSingleton()
extern "C" PathSmoother* DAT_1431ec8d8;  // src: GUESS (confidence: medium) (as in pathfinding/sub_1404f2d70.cpp)
extern "C" clib::BSReadWriteLock DAT_1431df4d0;  // src: GUESS (confidence: medium) (guards the cell maps of the worldspaces)
extern "C" __declspec(thread) char tls_saveLoad;  // src: GUESS (confidence: low) (this thread may use cells that are not set up yet)

namespace {
// The record the navmesh info map keeps for a navmesh: here only the ids of the navmeshes next to it.
// src: SHAPE (BSNavmesh +0x110; name src: GUESS (confidence: medium))
struct NavmeshInfo {
    unsigned char _pad_0[0x18];
    const unsigned int* linkedIDs;  // 18
    unsigned short _unk20;
    unsigned short linkedCount;  // 22
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(NavmeshInfo) == 0x28, "NavmeshInfo layout");
}  // namespace

extern "C" BSPathingCell** BSPathingLocation_GetCell(clib::BSPathingLocation* location);  // 1411b7070: the address of its cell
extern "C" TESObjectCELL* PathingCell_GetCell(BSPathingCell* cell);  // 1404e0340: PathingCell::GetCell
extern "C" bool BSPathingLocation_ResolveNavMeshInfo_b70b0(clib::BSPathingLocation* location);  // 1411b70b0: src: GUESS (confidence: medium) (whether its navmesh is loaded)
extern "C" bool BSPathingLocation_GetNavMesh(clib::BSPathingLocation* location, BSNavmesh** navmesh);  // 1411b6e50: src: GUESS (confidence: medium) (its navmesh)
extern "C" NavmeshInfo* BSNavmesh_QNavmeshInfo(BSNavmesh* navmesh);  // 1411deea0: its info record
extern "C" BSPathingCell** BSNavmesh_QParentCell(BSNavmesh* navmesh);  // 1411dee90: the address of its cell
extern "C" unsigned int BSTArray_AppendRefCounted(clib::BSTArray<BSNavmesh*>* array, BSNavmesh** navmesh);  // 1404df1f0: adds a smart pointer
extern "C" unsigned int TESObjectCELL_GetDataXandY(TESObjectCELL* cell, int* x, int* y);  // 1402bc660: TESObjectCELL::GetCoordinates
extern "C" bool BSPathing_DoAABBsOverlap(PathSmoother* self, const clib::NiPoint3* min1, const clib::NiPoint3* max1, const clib::NiPoint3* min2,
                              const clib::NiPoint3* max2);  // src: GUESS (confidence: high) (whether two boxes meet)
extern "C" TESWorldSpace* TESObjectCELL_GetWorldSpace(TESObjectCELL* cell);  // 140294230: TESObjectCELL::GetWorldSpace
extern "C" void BSCRC32_CRC_4Bytes(unsigned int* hash, unsigned int key);  // 140ce2570: the hash of a key
extern "C" clib::BSTArray<NavMesh*>* TESObjectCELL_GetNavMeshArray(TESObjectCELL* cell);  // 1402bcd60: the cell's navmeshes
extern "C" NavMesh** NavMeshArray_GetNavMeshByIndex(clib::BSTArray<NavMesh*>* navmeshes, NavMesh** out, unsigned int index);  // 1402d46a0: a counted copy of one
extern "C" bool BSNavmeshInfo_GetNavMesh(void* info, BSNavmesh** navmesh);  // 1411eaa10: src: GUESS (confidence: medium) (the loaded navmesh of an info record)
extern "C" bool BSNavmesh_GetBounds(BSNavmesh* navmesh, clib::NiPoint3* min, clib::NiPoint3* max);  // 1411e22c0: src: GUESS (confidence: medium) (its bounds)

namespace {

const unsigned int kInitialized = 1u << 3;  // TESForm::RecordFlags::kInitialized; src: COMMONLIB
const unsigned int kDeleted = 1u << 5;  // TESForm::RecordFlags::kDeleted; src: COMMONLIB
const unsigned short kInterior = 1;  // TESObjectCELL::Flag::kIsInteriorCell; src: COMMONLIB
const int kCellShift = 12;  // an exterior cell is 4096 units wide
const float kCellSize = 4096.0f;
const unsigned int kCellsReserved = 25;  // src: GUESS (high)

struct Box {  // retail keeps each corner on its own 16 bytes
    alignas(16) clib::NiPoint3 min;
    alignas(16) clib::NiPoint3 max;
};

struct CellEntry {  // an entry of TESWorldSpace::cellMap; src: SHAPE
    unsigned int key;
    TESObjectCELL* cell;
    CellEntry* next;
};

__forceinline void AddRef(NavMesh* navmesh) { _InterlockedIncrement((volatile long*)&navmesh->_refCount); }
__forceinline void AddRef(BSNavmesh* navmesh) { _InterlockedIncrement((volatile long*)&navmesh->_refCount); }

__forceinline void Release(NavMesh* navmesh) {
    if (navmesh && _InterlockedExchangeAdd((volatile long*)&navmesh->_refCount, -1) == 1)
        delete navmesh;
}

__forceinline void Release(BSNavmesh* navmesh) {
    if (navmesh && _InterlockedExchangeAdd((volatile long*)&navmesh->_refCount, -1) == 1)
        delete navmesh;
}

// NavMesh's header is flat: its BSNavmesh part starts at the second vtable.
__forceinline BSNavmesh* AsBSNavmesh(NavMesh* navmesh) {
    return navmesh ? reinterpret_cast<BSNavmesh*>(&navmesh->__vftable_BSNavmesh_) : nullptr;
}

__forceinline unsigned int Key(short x, short y) { return ((unsigned int)(int)x << 16) | (unsigned short)y; }

// The cells to look at, on the thread's scrap heap; a push takes no care of a failed allocation.
struct CellList : clib::BSScrapArray<TESObjectCELL*> {
    __forceinline CellList() {
        allocator = nullptr;
        items = nullptr;
        capacity = 0;
        BSTArrayBase_ctor(&size);
    }
    __forceinline ~CellList() {
        if (items) {
            BSScrapArrayAllocator_Deallocate(this);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
    }
    __forceinline void Reserve(unsigned int count) {
        bstarray::AllocatorFunctor functor(vtbl_1417efb40, this);
        BSTArrayBase_InitialReserve(&size, &functor, count, sizeof(TESObjectCELL*));
    }
    __forceinline void Push(TESObjectCELL* cell) {
        unsigned int index;
        {
            bstarray::AllocatorFunctor functor(vtbl_1417efb40, this);
            index = BSTArrayBase_AddUninitialized(&size, &functor, capacity, sizeof(TESObjectCELL*));
        }
        items[index] = cell;
    }
};

// The cell of the worldspace at a grid place, if it is there and may be used.
__forceinline TESObjectCELL* CellAt(TESWorldSpace* world, int x, int y) {
    const unsigned int key = Key(x, y);
    TESObjectCELL* cell = nullptr;
    BSReadWriteLock_LockForRead(&CellMapLock);
    unsigned int hash;
    BSCRC32_CRC_4Bytes(&hash, key);
    if (CellEntry* const entries = static_cast<CellEntry*>(world->cellMap.entries)) {
        CellEntry* entry = &entries[hash & (world->cellMap.capacity - 1)];
        if (entry->next) {
            for (;;) {
                if (entry->key == key) {
                    cell = entry->cell;
                    break;
                }
                entry = entry->next;
                if (entry == world->cellMap.sentinel)
                    break;
            }
        }
    }
    BSReadWriteLock_UnlockForRead(&CellMapLock);
    if (cell && !(cell->formFlags & kInitialized) && !tls_saveLoad)
        cell = nullptr;
    return cell;
}

// The cells of the 3x3 grid around the cell whose square meets the box (an unloaded one counts as an empty place).
__forceinline void CollectGridCells(TESObjectCELL* cell, const Box& search, CellList& cells) {
    int cellX;  // src: GUESS (high)
    int cellY;  // src: GUESS (high)
    TESObjectCELL_GetDataXandY(cell, &cellX, &cellY);
    for (int x = cellX - 1; x < cellX + 2; ++x) {
        for (int y = cellY - 1; y < cellY + 2; ++y) {
            Box square;  // src: GUESS (high)
            square.min.x = x << kCellShift;
            square.min.y = y << kCellShift;
            square.min.z = -FLT_MAX;
            square.max.x = kCellSize + square.min.x;
            square.max.y = kCellSize + square.min.y;
            square.max.z = FLT_MAX;
            if (BSPathing_DoAABBsOverlap(BSPathing_pInstance, &square.min, &square.max, &search.min, &search.max))
                cells.Push(CellAt(TESObjectCELL_GetWorldSpace(cell), x, y));
        }
    }
}

// Adds the navmeshes of a cell that are not deleted.
__forceinline void AddCellNavmeshes(TESObjectCELL* cell, clib::BSTArray<BSNavmesh*>* navmeshes) {
    if (!TESObjectCELL_GetNavMeshArray(cell))
        return;
    for (unsigned int i = 0; i < TESObjectCELL_GetNavMeshArray(cell)->size; ++i) {
        alignas(16) NavMesh* probe;  // src: GUESS (high)
        const bool deleted = ((*NavMeshArray_GetNavMeshByIndex(TESObjectCELL_GetNavMeshArray(cell), &probe, i))->formFlags & kDeleted) != 0;  // src: GUESS (high)
        Release(probe);
        if (deleted)
            continue;
        NavMesh* held;  // src: GUESS (high)
        NavMesh* const navmesh = *NavMeshArray_GetNavMeshByIndex(TESObjectCELL_GetNavMeshArray(cell), &held, i);  // src: GUESS (high)
        if (navmesh)
            AddRef(navmesh);
        unsigned int index;  // src: GUESS (high)
        {
            bstarray::AllocatorFunctor functor(vtbl_1417e16e8, navmeshes);
            index = BSTArrayBase_AddUninitialized(&navmeshes->size, &functor, navmeshes->capacity, sizeof(BSNavmesh*));
        }
        if (index != bstarray::kNoMemory) {
            NavMesh* const copy = navmesh;  // src: GUESS (high)
            if (copy)
                AddRef(copy);
            BSNavmesh* const stored = AsBSNavmesh(copy);  // src: GUESS (high)
            navmeshes->items[index] = stored;
            if (stored)
                AddRef(stored);
            Release(copy);
        }
        Release(navmesh);
        Release(held);
    }
}

__forceinline bool Contains(const clib::BSTArray<BSNavmesh*>* navmeshes, const BSNavmesh* navmesh) {
    unsigned int found = bstarray::kNoMemory;  // src: GUESS (high)
    for (unsigned int i = 0; i < navmeshes->size && found == bstarray::kNoMemory; ++i) {
        if (navmeshes->items[i] == navmesh)
            found = i;
    }
    return found != bstarray::kNoMemory;
}

// Whether a navmesh lies in the cell (indoors) or in the cell's worldspace.
__forceinline bool InSameSpace(TESObjectCELL* cell, BSNavmesh* navmesh) {
    TESObjectCELL* const other = PathingCell_GetCell(*BSNavmesh_QParentCell(navmesh));  // src: GUESS (high)
    if (!other)
        return false;
    if (cell->cellFlags & kInterior)
        return other == cell;
    TESWorldSpace* const world = (other->cellFlags & kInterior) ? nullptr : other->worldSpace;  // src: GUESS (high)
    return TESObjectCELL_GetWorldSpace(cell) == world;
}

// Adds the navmeshes linked to one of the list that are loaded, new, in the same space and meet the box.
__forceinline void AddLinkedNavmeshes(BSNavmesh* navmesh, TESObjectCELL* cell, const Box& search, clib::BSTArray<BSNavmesh*>* navmeshes) {
    const unsigned short count = BSNavmesh_QNavmeshInfo(navmesh)->linkedCount;  // src: GUESS (high)
    for (unsigned short i = 0; i < count; ++i) {
        BSNavmeshInfoMap* const map = BSNavmeshInfoMap_pInstance;  // src: GUESS (high)
        const NavmeshInfo* const info = BSNavmesh_QNavmeshInfo(navmesh);  // src: GUESS (high)
        const unsigned int id = (info->linkedIDs && i < info->linkedCount) ? info->linkedIDs[i] : 0;  // src: GUESS (high)
        void* const linkedInfo = map->GetNavmeshInfo(id);  // src: GUESS (high)
        if (!linkedInfo)
            continue;
        BSNavmesh* linked = nullptr;  // src: GUESS (high)
        if (BSNavmeshInfo_GetNavMesh(linkedInfo, &linked) && !Contains(navmeshes, linked) && InSameSpace(cell, linked)) {
            Box bounds;  // src: GUESS (high)
            bounds.min = {};
            bounds.max = {};
            if (BSNavmesh_GetBounds(linked, &bounds.min, &bounds.max) && BSPathing_DoAABBsOverlap(BSPathing_pInstance, &bounds.min, &bounds.max, &search.min, &search.max)) {
                unsigned int index;  // src: GUESS (high)
                {
                    bstarray::AllocatorFunctor functor(vtbl_1417e16e8, navmeshes);
                    index = BSTArrayBase_AddUninitialized(&navmeshes->size, &functor, navmeshes->capacity, sizeof(BSNavmesh*));
                }
                if (index != bstarray::kNoMemory) {
                    navmeshes->items[index] = linked;
                    if (linked)
                        AddRef(linked);
                }
            }
        }
        Release(linked);
    }
}

}  // namespace

extern "C" bool sub_1404dc740(clib::BSPathingLocation* location /* src: GUESS (high) */, float radius /* src: GUESS (high) */,
                              clib::BSTArray<BSNavmesh*>* navmeshes /* src: GUESS (high) */, bool onlyOwnNavmesh /* src: GUESS (medium) */) {
    TESObjectCELL* const cell = PathingCell_GetCell(*BSPathingLocation_GetCell(location));  // src: GUESS (high)
    if (!cell)
        return false;
    Box search;  // src: GUESS (high)
    search.min.x = location->location.x - radius;
    search.min.y = location->location.y - radius;
    search.min.z = -FLT_MAX;
    search.max.x = location->location.x + radius;
    search.max.y = location->location.y + radius;
    search.max.z = FLT_MAX;

    bool found;  // src: GUESS (high)
    if (onlyOwnNavmesh) {
        BSNavmesh* own = nullptr;  // src: GUESS (high)
        found = BSPathingLocation_ResolveNavMeshInfo_b70b0(location) && BSPathingLocation_GetNavMesh(location, &own) && BSNavmesh_QNavmeshInfo(own) && BSTArray_AppendRefCounted(navmeshes, &own) != bstarray::kNoMemory;
        Release(own);
    } else {
        CellList cells;  // src: GUESS (high)
        cells.Reserve(kCellsReserved);
        if (cell->cellFlags & kInterior)
            cells.Push(PathingCell_GetCell(*BSPathingLocation_GetCell(location)));
        else
            CollectGridCells(cell, search, cells);
        found = cells.size != 0;
        for (unsigned int i = 0; i < cells.size; ++i) {
            if (TESObjectCELL* const each = cells.items[i])
                AddCellNavmeshes(each, navmeshes);
        }
    }
    if (!found || !navmeshes->size)
        return false;

    for (unsigned int i = 0; i < navmeshes->size; ++i) {
        BSNavmesh* const navmesh = navmeshes->items[i];  // src: GUESS (high)
        if (navmesh)
            AddRef(navmesh);
        AddLinkedNavmeshes(navmesh, cell, search, navmeshes);
        Release(navmesh);
    }
    return true;
}
