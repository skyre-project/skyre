// name: BSTScatterTableBase<BSTScatterTableTraits<unsigned int,NiPointer<CombatThreat>,BSTScatterTableDefaultKVStorage,BSTScatterTableDefaultHashPolicy<unsigned int>,BSTScatterTableHeapAllocator<BSTScatterTableEntry<unsigned int,NiPointer<CombatThreat>,BSTScatterTableDefaultKVStorage> >,8> >::KillTable<void __cdecl(unsigned int const &,NiPointer<CombatThreat> const &)>  // src: FO4_PDB (??$KillTable@$$A6AXAEBIAEBV?$NiPointer@VCombatThreat@@@@@Z@?$BSTScatterTableBase@U?$BSTScatterTableTraits@IV?$NiPointer@VCombatThreat@@@@UBSTScatterTableDefaultKVStorage@@U?$BSTScatterTableDefaultHashPolicy@I@@U?$BSTScatterTableHeapAllocator@U?$BSTScatterTableEntry@IV?$NiPointer@VCombatThreat@@@@UBSTScatterTableDefaultKVStorage@@@@@@$07@@@@AEAAXA6AXAEBIAEBV?$NiPointer@VCombatThreat@@@@@Z_N@Z, best candidate within its source file (tools: small pool), confidence: low: score 11.3, 3.4 above the next one)
// Calls the functor on the key and value of each entry and empties the map; freeArray: the array goes as well.
#include "hash_map.h"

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

typedef hash_map::HeapTable<uint32_t, hash_map::NiRef<Object>> Map;

extern "C" void sub_1408658a0(Map* map, void (*functor)(void* key, void* value), bool freeArray) throw(...) {
    map->KillTable(functor, freeArray);
}
