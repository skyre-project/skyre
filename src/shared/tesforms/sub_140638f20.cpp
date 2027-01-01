// name: BSTScatterTableBase<BSTScatterTableTraits<TESForm *,BGSLoadGameSubBuffer,BSTScatterTableDefaultKVStorage,BSTScatterTableDefaultHashPolicy<TESForm *>,BSTScatterTableHeapAllocator<BSTScatterTableEntry<TESForm *,BGSLoadGameSubBuffer,BSTScatterTableDefaultKVStorage> >,8> >::~BSTScatterTableBase<BSTScatterTableTraits<TESForm *,BGSLoadGameSubBuffer,BSTScatterTableDefaultKVStorage,BSTScatterTableDefaultHashPolicy<TESForm *>,BSTScatterTableHeapAllocator<BSTScatterTableEntry<TESForm *,BGSLoadGameSubBuffer,BSTScatterTableDefaultKVStorage> >,8> >  // src: FO4_PDB (??1?$BSTScatterTableBase@U?$BSTScatterTableTraits@PEAVTESForm@@VBGSLoadGameSubBuffer@@UBSTScatterTableDefaultKVStorage@@U?$BSTScatterTableDefaultHashPolicy@PEAVTESForm@@@@U?$BSTScatterTableHeapAllocator@U?$BSTScatterTableEntry@PEAVTESForm@@VBGSLoadGameSubBuffer@@UBSTScatterTableDefaultKVStorage@@@@@@$07@@@@IEAA@XZ, best candidate within its source file (tools: small pool), confidence: low: score 10.8, 3.0 above the next one)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_39300(void* key, void* value) throw(...);  // 140639300

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

// body: MUDCRAB (bsscript/Key638f20.cpp)
extern "C" void sub_140638f20(Map* map) noexcept {
    map->Clear<EmptyFunction_39300>(true);
}
