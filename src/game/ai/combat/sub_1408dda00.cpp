// name: BSTHashMapBase<CombatPath*,CombatPathManager::QueuedPathData>::GetAt  // src: LE_MAP (matched by reading the code, confidence: high: pathMap lookup copying request, solution and result pointers out; CombatPathManager::GetPath uses it; LE map instance)
#include "hash_map.h"
#include "types/_nested.h"

extern "C" void ReleaseRefCountedArrayElements(void* self);  // 14071c030
extern "C" void BSPathingSolution_dtor(void* self);  // 1411d7300

namespace {
// The three objects of a path; only their counts and their ends are known. src: SHAPE (classes not known)
struct PathArray : hash_map::OnGameHeap {
    volatile long references;         // 00
    char pad04[4];
    char elements[0x28];              // 08  src: GUESS (medium)

    __forceinline ~PathArray() { ReleaseRefCountedArrayElements(elements); }
    __forceinline void AddRef() { _InterlockedIncrement(&references); }
    __forceinline void Release() {
        if (!_InterlockedDecrement(&references))
            delete this;
    }
};

struct PathingSolution : hash_map::OnGameHeap {
    volatile long references;         // 00
    char pad04[0xAC];

    __forceinline ~PathingSolution() { BSPathingSolution_dtor(this); }
    __forceinline void AddRef() { _InterlockedIncrement(&references); }
    __forceinline void Release() {
        if (!_InterlockedDecrement(&references))
            delete this;
    }
};

struct QueuedPathData {
    hash_map::Ref<PathArray> unk00;              // 00
    hash_map::Ref<hash_map::Counted<8>> unk08;   // 08
    hash_map::Ref<PathingSolution> solution;     // 10
};
}

extern "C" bool sub_1408dda00(clib::BSTScatterTableBody* map /* src: GUESS (medium) */, uint64_t* key /* src: GUESS (medium) */, QueuedPathData* refs /* src: GUESS (medium) */) {
    return hash_map::TableOf<uint64_t, QueuedPathData>(*map).GetAt(*key, *refs);
}
