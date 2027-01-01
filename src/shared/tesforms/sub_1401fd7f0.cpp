// name: BSTScatterTableBase<BSTScatterTableTraits<unsigned int,ConstructFormData,BSTScatterTableDefaultKVStorage,BSTScatterTableDefaultHashPolicy<unsigned int>,BSTScatterTableHeapAllocator<BSTScatterTableEntry<unsigned int,ConstructFormData,BSTScatterTableDefaultKVStorage> >,8> >::~BSTScatterTableBase<BSTScatterTableTraits<unsigned int,ConstructFormData,BSTScatterTableDefaultKVStorage,BSTScatterTableDefaultHashPolicy<unsigned int>,BSTScatterTableHeapAllocator<BSTScatterTableEntry<unsigned int,ConstructFormData,BSTScatterTableDefaultKVStorage> >,8> >  // src: FO4_PDB (??1?$BSTScatterTableBase@U?$BSTScatterTableTraits@IUConstructFormData@@UBSTScatterTableDefaultKVStorage@@U?$BSTScatterTableDefaultHashPolicy@I@@U?$BSTScatterTableHeapAllocator@U?$BSTScatterTableEntry@IUConstructFormData@@UBSTScatterTableDefaultKVStorage@@@@@@$07@@@@IEAA@XZ, best candidate within its source file (tools: small pool), confidence: low: score 11.7, 3.0 above the next one)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_fdc30(void* key, void* value) throw(...);  // 1401fdc30

typedef hash_map::HeapTable<uint64_t, hash_map::Bytes<16>> Map;

extern "C" void sub_1401fd7f0(Map* map) noexcept {
    map->Clear<EmptyFunction_fdc30>(true);
}
