// name: BSTScatterTableBase<BSTScatterTableTraits<unsigned int,BSPointerHandle<Actor,BSUntypedPointerHandle<21,5> >,BSTScatterTableDefaultKVStorage,BSTScatterTableDefaultHashPolicy<unsigned int>,BSTScatterTableHeapAllocator<BSTScatterTableEntry<unsigned int,BSPointerHandle<Actor,BSUntypedPointerHandle<21,5> >,BSTScatterTableDefaultKVStorage> >,8> >::~BSTScatterTableBase<BSTScatterTableTraits<unsigned int,BSPointerHandle<Actor,BSUntypedPointerHandle<21,5> >,BSTScatterTableDefaultKVStorage,BSTScatterTableDefaultHashPolicy<unsigned int>,BSTScatterTableHeapAllocator<BSTScatterTableEntry<unsigned int,BSPointerHandle<Actor,BSUntypedPointerHandle<21,5> >,BSTScatterTableDefaultKVStorage> >,8> >  // src: FO4_PDB (??1?$BSTScatterTableBase@U?$BSTScatterTableTraits@IV?$BSPointerHandle@VActor@@V?$BSUntypedPointerHandle@$0BF@$04@@@@UBSTScatterTableDefaultKVStorage@@U?$BSTScatterTableDefaultHashPolicy@I@@U?$BSTScatterTableHeapAllocator@U?$BSTScatterTableEntry@IV?$BSPointerHandle@VActor@@V?$BSUntypedPointerHandle@$0BF@$04@@@@UBSTScatterTableDefaultKVStorage@@@@@@$07@@@@IEAA@XZ, best candidate within its source file (tools: small pool), confidence: low: score 15.2, 10.3 above the next one)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_1b3d0(void* key, void* value) throw(...);  // 14061b3d0

typedef hash_map::HeapTable<uint32_t, uint32_t> Map;

extern "C" void sub_14061b060(Map* map) noexcept {
    map->Clear<EmptyFunction_1b3d0>(true);
}
