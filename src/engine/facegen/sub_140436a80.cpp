// name: BSTScatterTableBase<BSTScatterTableTraits<BSFixedString,NiPointer<BSFaceGenModelMap::Entry>,BSTScatterTableDefaultKVStorage,BSTScatterTableDefaultHashPolicy<BSFixedString>,BSTScatterTableHeapAllocator<BSTScatterTableEntry<BSFixedString,NiPointer<BSFaceGenModelMap::Entry>,BSTScatterTableDefaultKVStorage> >,8> >::~BSTScatterTableBase<BSTScatterTableTraits<BSFixedString,NiPointer<BSFaceGenModelMap::Entry>,BSTScatterTableDefaultKVStorage,BSTScatterTableDefaultHashPolicy<BSFixedString>,BSTScatterTableHeapAllocator<BSTScatterTableEntry<BSFixedString,NiPointer<BSFaceGenModelMap::Entry>,BSTScatterTableDefaultKVStorage> >,8> >  // src: FO4_PDB (??1?$BSTScatterTableBase@U?$BSTScatterTableTraits@VBSFixedString@@V?$NiPointer@VEntry@BSFaceGenModelMap@@@@UBSTScatterTableDefaultKVStorage@@U?$BSTScatterTableDefaultHashPolicy@VBSFixedString@@@@U?$BSTScatterTableHeapAllocator@U?$BSTScatterTableEntry@VBSFixedString@@V?$NiPointer@VEntry@BSFaceGenModelMap@@@@UBSTScatterTableDefaultKVStorage@@@@@@$07@@@@IEAA@XZ, best candidate within its source file (tools: small pool), confidence: low: score 13.8, 3.0 above the next one)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_36c00(void* key, void* value) throw(...);  // 140436c00

namespace {
// The objects in the map. Only their reference count is known.
// src: SHAPE (class not known)
struct Object {
    virtual ~Object();
    virtual void DeleteThis();
    volatile long references;
    __forceinline void AddRef() { _InterlockedIncrement(&references); }
    // of its own, as in the original: the count goes through a variable
    __forceinline unsigned DecRefCount() {
        const unsigned count = _InterlockedDecrement(&references);
        return count;
    }
    __forceinline void Release() {
        const unsigned count = DecRefCount();
        if (!count)
            DeleteThis();
    }
};
}  // namespace

typedef hash_map::HeapTable<hash_map::StringKey, hash_map::NiRef<Object>> Map;

extern "C" void sub_140436a80(Map* map) noexcept {
    map->Clear<EmptyFunction_36c00>(true);
}
