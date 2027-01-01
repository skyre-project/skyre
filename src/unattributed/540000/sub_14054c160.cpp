// name: BSTScatterTableBase<BSTScatterTableTraits<hkbCharacter const *,BSTTuple<BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5> >,int>,BSTScatterTableDefaultKVStorage,BSTScatterTableDefaultHashPolicy<hkbCharacter const *>,BSTScatterTableHeapAllocator<BSTScatterTableEntry<hkbCharacter const *,BSTTuple<BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5> >,int>,BSTScatterTableDefaultKVStorage> >,8> >::~BSTScatterTableBase<BSTScatterTableTraits<hkbCharacter const *,BSTTuple<BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5> >,int>,BSTScatterTableDefaultKVStorage,BSTScatterTableDefaultHashPolicy<hkbCharacter const *>,BSTScatterTableHeapAllocator<BSTScatterTableEntry<hkbCharacter const *,BSTTuple<BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5> >,int>,BSTScatterTableDefaultKVStorage> >,8> >  // src: FO4_PDB (??1?$BSTScatterTableBase@U?$BSTScatterTableTraits@PEBVhkbCharacter@@U?$BSTTuple@V?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BF@$04@@@@H@@UBSTScatterTableDefaultKVStorage@@U?$BSTScatterTableDefaultHashPolicy@PEBVhkbCharacter@@@@U?$BSTScatterTableHeapAllocator@U?$BSTScatterTableEntry@PEBVhkbCharacter@@U?$BSTTuple@V?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BF@$04@@@@H@@UBSTScatterTableDefaultKVStorage@@@@@@$07@@@@IEAA@XZ, best candidate within its source file (tools: small pool), confidence: low: score 18.2, 8.6 above the next one)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_4c460(void* key, void* value) throw(...);  // 14054c460

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" void sub_14054c160(Map* map) noexcept {
    map->Clear<EmptyFunction_4c460>(true);
}
