// name: BSTScatterTableBase<BSTScatterTableTraits<TESFaction const *,CrimeGoldStruct,BSTScatterTableDefaultKVStorage,BSTScatterTableDefaultHashPolicy<TESFaction const *>,BSTScatterTableHeapAllocator<BSTScatterTableEntry<TESFaction const *,CrimeGoldStruct,BSTScatterTableDefaultKVStorage> >,8> >::~BSTScatterTableBase<BSTScatterTableTraits<TESFaction const *,CrimeGoldStruct,BSTScatterTableDefaultKVStorage,BSTScatterTableDefaultHashPolicy<TESFaction const *>,BSTScatterTableHeapAllocator<BSTScatterTableEntry<TESFaction const *,CrimeGoldStruct,BSTScatterTableDefaultKVStorage> >,8> >  // src: FO4_PDB (??1?$BSTScatterTableBase@U?$BSTScatterTableTraits@PEBVTESFaction@@UCrimeGoldStruct@@UBSTScatterTableDefaultKVStorage@@U?$BSTScatterTableDefaultHashPolicy@PEBVTESFaction@@@@U?$BSTScatterTableHeapAllocator@U?$BSTScatterTableEntry@PEBVTESFaction@@UCrimeGoldStruct@@UBSTScatterTableDefaultKVStorage@@@@@@$07@@@@IEAA@XZ, best candidate within its source file (tools: small pool), confidence: low: score 19.2, 3.2 above the next one)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_6b160(void* key, void* value) throw(...);  // 14076b160

typedef hash_map::HeapTable<uint64_t, hash_map::Bytes<16>> Map;

extern "C" void sub_140768410(Map* map) noexcept {
    map->Clear<EmptyFunction_6b160>(true);
}
