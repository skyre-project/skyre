// name: BGSLoadedReferenceCollection: create the only one  // src: GUESS (confidence: high) (allocates it, builds its nine maps and stores it in pLoadedReferenceCollection)
// Creates the collection of the loaded references, one map per kind, under the memory tag 0x59.
#include "types/_nested.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include <new>

extern "C" char DAT_14207b678[];
#include "global_names.h"  // global names

namespace {
struct LoadedReferenceMap {
    clib::BSTScatterTable references;    // 00  src: FO4_PDB (LoadedReferenceMap::ReferenceMap): form id to handle
    unsigned int lock;                   // 30  src: GUESS (high) (LoadedReferenceMap::AddReference takes it as a spin lock)
    unsigned int referenceCount;         // 34  src: GUESS (high) (counted up by LoadedReferenceMap::AddReference)
    unsigned int changeTime;             // 38  src: GUESS (high) (LoadedReferenceMap::AddReference stores the time here)
    unsigned char _pad_3C[0x4];

    LoadedReferenceMap() {
        references.capacity = 0;
        references.free = 0;
        references.good = 0;
        references.sentinel = g_GetOrCreateFormDataCache_data;
        references.entries = nullptr;
        lock = 0;
        referenceCount = 0;
        changeTime = 0;
    }
};
static_assert(sizeof(LoadedReferenceMap) == 0x40, "LoadedReferenceMap layout");

struct LoadedReferenceCollection {  // BGSLoadedReferenceCollection
    LoadedReferenceMap unk00;            // 00
    LoadedReferenceMap items;            // 40  src: FO4_PDB (BGSLoadedReferenceCollection::ItemsMap)
    LoadedReferenceMap weapons;          // 80  src: FO4_PDB (BGSLoadedReferenceCollection::WeaponsMap)
    LoadedReferenceMap ammo;             // C0  src: FO4_PDB (BGSLoadedReferenceCollection::AmmoMap)
    LoadedReferenceMap containers;       // 100  src: FO4_PDB (BGSLoadedReferenceCollection::ContainersMap)
    LoadedReferenceMap actors;           // 140  src: FO4_PDB (BGSLoadedReferenceCollection::ActorsMap)
    LoadedReferenceMap teleportDoors;    // 180  src: FO4_PDB (BGSLoadedReferenceCollection::TeleportDoorMap)
    LoadedReferenceMap furniture;        // 1C0  src: FO4_PDB (BGSLoadedReferenceCollection::FurnitureMap)
    LoadedReferenceMap idleMarkers;      // 200  src: FO4_PDB (BGSLoadedReferenceCollection::IdleMarkerMap)
};
static_assert(sizeof(LoadedReferenceCollection) == 0x240, "LoadedReferenceCollection layout");
}

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431a5730;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned) throw(...);  // 140cde250

extern "C" __declspec(thread) unsigned tls_memContext;

namespace {
struct MemoryTagScope {
    unsigned saved;
    __forceinline explicit MemoryTagScope(unsigned tag) : saved(tls_memContext) { tls_memContext = tag; }
    __forceinline ~MemoryTagScope() { tls_memContext = saved; }
};
}

extern "C" void* sub_1402963c0() throw(...) {
    MemoryTagScope tag(0x59);  // src: GUESS (high)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    void* memory = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sizeof(LoadedReferenceCollection), 0, false);  // src: GUESS (high)
    LoadedReferenceCollection* collection = memory ? new (memory) LoadedReferenceCollection : nullptr;  // src: GUESS (high)
    pLoadedReferenceCollection = collection;
    return collection;
}
