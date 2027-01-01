// name: BSTScatterTableBase<BSTScatterTableTraits<BSNavmeshTriangle const *,unsigned int,BSTScatterTableDefaultKVStorage,BSTScatterTableDefaultHashPolicy<BSNavmeshTriangle const *>,BSTScatterTableHeapAllocator<BSTScatterTableEntry<BSNavmeshTriangle const *,unsigned int,BSTScatterTableDefaultKVStorage> >,8> >::~BSTScatterTableBase<BSTScatterTableTraits<BSNavmeshTriangle const *,unsigned int,BSTScatterTableDefaultKVStorage,BSTScatterTableDefaultHashPolicy<BSNavmeshTriangle const *>,BSTScatterTableHeapAllocator<BSTScatterTableEntry<BSNavmeshTriangle const *,unsigned int,BSTScatterTableDefaultKVStorage> >,8> >  // src: FO4_PDB (??1?$BSTScatterTableBase@U?$BSTScatterTableTraits@PEBUBSNavmeshTriangle@@IUBSTScatterTableDefaultKVStorage@@U?$BSTScatterTableDefaultHashPolicy@PEBUBSNavmeshTriangle@@@@U?$BSTScatterTableHeapAllocator@U?$BSTScatterTableEntry@PEBUBSNavmeshTriangle@@IUBSTScatterTableDefaultKVStorage@@@@@@$07@@@@IEAA@XZ, best candidate within its source file (tools: small pool), confidence: low: score 19.6, 11.7 above the next one)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_0df50(void* key, void* value) throw(...);  // 14120df50

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" void sub_14120dd20(Map* map) noexcept {
    map->Clear<EmptyFunction_0df50>(true);
}
