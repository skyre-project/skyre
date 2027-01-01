// name: BSTScatterTableBase<BSTScatterTableTraits<NiAVObject *,NiPointer<BSTempEffectWeaponBlood>,BSTScatterTableDefaultKVStorage,BSTScatterTableDefaultHashPolicy<NiAVObject *>,BSTScatterTableHeapAllocator<BSTScatterTableEntry<NiAVObject *,NiPointer<BSTempEffectWeaponBlood>,BSTScatterTableDefaultKVStorage> >,8> >::KillTable<void __cdecl(NiAVObject * const &,NiPointer<BSTempEffectWeaponBlood> const &)>  // src: FO4_PDB (??$KillTable@$$A6AXAEBQEAVNiAVObject@@AEBV?$NiPointer@VBSTempEffectWeaponBlood@@@@@Z@?$BSTScatterTableBase@U?$BSTScatterTableTraits@PEAVNiAVObject@@V?$NiPointer@VBSTempEffectWeaponBlood@@@@UBSTScatterTableDefaultKVStorage@@U?$BSTScatterTableDefaultHashPolicy@PEAVNiAVObject@@@@U?$BSTScatterTableHeapAllocator@U?$BSTScatterTableEntry@PEAVNiAVObject@@V?$NiPointer@VBSTempEffectWeaponBlood@@@@UBSTScatterTableDefaultKVStorage@@@@@@$07@@@@AEAAXA6AXAEBQEAVNiAVObject@@AEBV?$NiPointer@VBSTempEffectWeaponBlood@@@@@Z_N@Z, best candidate within its source file (tools: small pool), confidence: low: score 14.3, 4.9 above the next one)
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

typedef hash_map::HeapTable<uint64_t, hash_map::NiRef<Object>> Map;

extern "C" void sub_1404b61a0(Map* map, void (*functor)(void* key, void* value), bool freeArray) throw(...) {
    map->KillTable(functor, freeArray);
}
