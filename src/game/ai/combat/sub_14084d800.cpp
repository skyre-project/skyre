// name: BSTScatterTableBase<BSTScatterTableTraits<unsigned __int64,CombatMagicEffectData *,BSTScatterTableDefaultKVStorage,BSTScatterTableDefaultHashPolicy<unsigned __int64>,BSTScatterTableHeapAllocator<BSTScatterTableEntry<unsigned __int64,CombatMagicEffectData *,BSTScatterTableDefaultKVStorage> >,8> >::~BSTScatterTableBase<BSTScatterTableTraits<unsigned __int64,CombatMagicEffectData *,BSTScatterTableDefaultKVStorage,BSTScatterTableDefaultHashPolicy<unsigned __int64>,BSTScatterTableHeapAllocator<BSTScatterTableEntry<unsigned __int64,CombatMagicEffectData *,BSTScatterTableDefaultKVStorage> >,8> >  // src: FO4_PDB (??1?$BSTScatterTableBase@U?$BSTScatterTableTraits@_KPEAUCombatMagicEffectData@@UBSTScatterTableDefaultKVStorage@@U?$BSTScatterTableDefaultHashPolicy@_K@@U?$BSTScatterTableHeapAllocator@U?$BSTScatterTableEntry@_KPEAUCombatMagicEffectData@@UBSTScatterTableDefaultKVStorage@@@@@@$07@@@@IEAA@XZ, best candidate within its source file (tools: small pool), confidence: low: score 13.8, 9.6 above the next one)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_50f70(void* key, void* value) throw(...);  // 140850f70

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" void sub_14084d800(Map* map) noexcept {
    map->Clear<EmptyFunction_50f70>(true);
}
