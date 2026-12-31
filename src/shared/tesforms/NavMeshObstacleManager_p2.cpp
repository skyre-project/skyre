// NavMeshObstacleManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NavMeshObstacleManager.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NavMeshObstacleManager.cpp.
#include "types/_nested.h"
#include "scatter_table_erase.h"
#include "types/TESObjectREFR.h"
#include "types/NavMeshObstacleManager.h"
#include "mem_tag_ref20_rwlock_guards.h"
#include "types/NiRefObject.h"
#include "types/ObstacleTaskData.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" char DAT_1431ecc80[];
extern "C" void AddUnique_TESObjectREFR_ptr64_BSTArrayHeapAllocator(void*, void*) throw(...);  // 1404d15e0
// Opaque_1404cda60_arr: an object the code only passes on; src: SHAPE (class not known)
// Opaque_1404cda60_rcA: an object the code only passes on; src: SHAPE (class not known)
// Opaque_1404cda60_rcC: an object the code only passes on; src: SHAPE (class not known)
extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned long long key);  // 140ce2570
extern "C" ObstacleTaskData* NavMeshObstacleManager_GetTaskForNavMesh(NavMeshObstacleManager* self, void* p);  // 1404ce6f0

// sub_1404c96a0  name: NavMeshObstacleManager::AddObstacleForReference  // src: LE_MAP (?AddObstacleForReference@NavMeshObstacleManager@@QAEXPAVTESObjectREFR@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1404c96a0 -- under alloc-tag 0x4f and the global lock DAT_1431ecc80, forward &p2 to sub_1404d15e0(self+0x40, ..).
void NavMeshObstacleManager::AddObstacleForReference(TESObjectREFR* payload /* src: GUESS (low) */) {
    SKD_FN(1404c96a0);
    AutoMemContext tag(MC_NM_OBSTACLE);
    Guard g(UpdateLock);
    AddUnique_TESObjectREFR_ptr64_BSTArrayHeapAllocator((char*)&this->queuedRefsToAdds, &((void*)payload));
}

namespace {

struct Obstacle {
    void* vtable;
    volatile long referenceCount;  // 08
    unsigned char _pad_C[0xC];
    struct Mesh {
        unsigned char _pad_0[0xA0];
        void** triangles;  // A0  a BSTArray; src: GUESS (low)
        unsigned char _pad_A8[8];
        unsigned triangleCount;         // B0
    }** meshes;                         // 18  a BSTArray
    unsigned char _pad_20[8];
    unsigned meshCount;  // 28

    __forceinline void Release() {
        if (_InterlockedExchangeAdd(&referenceCount, -1) == 1) ((NiRefObject*)this)->DeleteThis();
    }
};
struct ObstaclePointer {
    Obstacle* obstacle;
    __forceinline explicit ObstaclePointer(Obstacle* it) : obstacle(it) {
        if (it) _InterlockedIncrement(&it->referenceCount);
    }
    __forceinline ~ObstaclePointer() {
        if (obstacle) obstacle->Release();
    }
};
typedef scatter::Entry<unsigned, Obstacle*> ObstacleEntry;
typedef clib::BSTScatterTableBody ObstacleTable;  // a handle -> its obstacle

__forceinline ObstacleEntry* Find(const ObstacleTable* table, unsigned handle) {
    unsigned hash;
    BSCRC32_CRC_4Bytes(&hash, handle);
    return scatter::Find<ObstacleEntry>(table, hash, [&](const ObstacleEntry& entry) { return entry.key == handle; }).entry;
}
__forceinline void Erase(ObstacleTable* table, unsigned handle) {
    unsigned hash;
    BSCRC32_CRC_4Bytes(&hash, handle);
    scatter::Erase<ObstacleEntry>(
        table, hash, [&](const ObstacleEntry& entry) { return entry.key == handle; },
        [](const ObstacleEntry& entry) {
            if (entry.value) entry.value->Release();
        });
}

}  // namespace

// sub_1404cda60  name: NavMeshObstacleManager::UnregisterKeyedEntries  // src: GUESS (confidence: low) (loops over a key array at 0x118, removes matching entries from two hash tables, resets count at 0x12)
// Things that had stood in the way are gone: takes them out of the lists. For one that was on the navmeshes already, these have to be worked over again.
// locals: src: GUESS (confidence: high) (named from their use)
void NavMeshObstacleManager::UnregisterKeyedEntries() {
    SKD_FN(1404cda60);
    ObstacleTable* const waiting = (ObstacleTable*)this->openDoorObstacles;  // not on the navmeshes yet; src: GUESS (medium)
    ObstacleTable* const placed = (ObstacleTable*)this->closedDoorObstacles;
    const unsigned* const handles = (const unsigned*)this->queuedRemovedDoors.data;
    for (unsigned i = 0, count = this->queuedRemovedDoors.size; i < count; ++i) {
        const unsigned handle = handles[i];
        const ObstacleEntry* const entry = Find(placed, handle);
        if (!entry) {
            Erase(waiting, handle);
            continue;
        }
        const ObstaclePointer held(entry->value);
        const Obstacle* const obstacle = held.obstacle;
        const int kRemoved = 0x40;  // src: GUESS (medium)
        for (unsigned m = 0; m < obstacle->meshCount; ++m)
            for (unsigned k = 0; k < obstacle->meshes[m]->triangleCount; ++k)
                ::NavMeshObstacleManager_GetTaskForNavMesh(this, obstacle->meshes[m]->triangles[k])->AddOperation((Struct_1404cdfb0*)&obstacle->meshes[m], kRemoved);
        Erase(placed, handle);
    }
    if (this->queuedRemovedDoors.data) this->queuedRemovedDoors.size = 0;
}
