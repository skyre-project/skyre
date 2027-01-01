// name: BSTScatterTableBase<BSTScatterTableTraits<unsigned int,CombatTargetReservation *,BSTScatterTableDefaultKVStorage,BSTScatterTableDefaultHashPolicy<unsigned int>,BSTScatterTableHeapAllocator<BSTScatterTableEntry<unsigned int,CombatTargetReservation *,BSTScatterTableDefaultKVStorage> >,8> >::~BSTScatterTableBase<BSTScatterTableTraits<unsigned int,CombatTargetReservation *,BSTScatterTableDefaultKVStorage,BSTScatterTableDefaultHashPolicy<unsigned int>,BSTScatterTableHeapAllocator<BSTScatterTableEntry<unsigned int,CombatTargetReservation *,BSTScatterTableDefaultKVStorage> >,8> >  // src: FO4_PDB (??1?$BSTScatterTableBase@U?$BSTScatterTableTraits@IPEAVCombatTargetReservation@@UBSTScatterTableDefaultKVStorage@@U?$BSTScatterTableDefaultHashPolicy@I@@U?$BSTScatterTableHeapAllocator@U?$BSTScatterTableEntry@IPEAVCombatTargetReservation@@UBSTScatterTableDefaultKVStorage@@@@@@$07@@@@IEAA@XZ, best candidate within its source file (tools: small pool), confidence: low: score 13.8, 7.7 above the next one)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_615c0(void* key, void* value) throw(...);  // 1408615c0

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" void sub_1408607f0(Map* map) noexcept {
    map->Clear<EmptyFunction_615c0>(true);
}
