// name: BGSLoadedReferenceCollection: create the only one  // src: GUESS (confidence: high) (allocates it, builds its nine maps and stores it in pLoadedReferenceCollection)
// Creates the collection of the loaded references, one map per kind, under the memory tag 0x59.
#include "types/BGSLoadedReferenceCollection.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include <new>

extern "C" char DAT_14207b678[];
#include "global_names.h"  // global names

namespace {
struct EmptyMap : LoadedReferenceMap {
    EmptyMap() {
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

struct EmptyCollection {
    EmptyMap maps[sizeof(BGSLoadedReferenceCollection) / sizeof(LoadedReferenceMap)];
};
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
    void* memory = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sizeof(BGSLoadedReferenceCollection), 0, false);  // src: GUESS (high)
    BGSLoadedReferenceCollection* collection = memory ? (BGSLoadedReferenceCollection*)new (memory) EmptyCollection : nullptr;  // src: GUESS (high)
    pLoadedReferenceCollection = collection;
    return collection;
}
