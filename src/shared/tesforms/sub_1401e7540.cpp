// name: BSTHashMap<unsigned int,TESForm *>::~BSTHashMap  // src: LE_MAP (matched by reading the code, confidence: high: clears entries and frees the table of the all-forms map; LE map has it in TESForm.obj)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void BSTScatterTableKernel_NoOpFunctor_c8150(void* key, void* value) throw(...);  // 1401c8150

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" void sub_1401e7540(Map* map) noexcept {
    map->Clear<BSTScatterTableKernel_NoOpFunctor_c8150>(true);
}
