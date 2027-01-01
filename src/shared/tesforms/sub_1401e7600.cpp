// name: BSTHashMap<BSFixedString,TESForm *>::~BSTHashMap  // src: LE_MAP (matched by reading the code, confidence: high: releases string keys and frees the forms-by-editor-ID table; LE map has it in TESForm.obj)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void BSTScatterTableKernel_NoOpFunctor_e7cd0(void* key, void* value) throw(...);  // 1401e7cd0

typedef hash_map::HeapTable<hash_map::StringKey, uint64_t> Map;

// body: MUDCRAB (unmapped/support/ScatterTable_1e7600.cpp)
extern "C" void sub_1401e7600(Map* map) noexcept {
    map->Clear<BSTScatterTableKernel_NoOpFunctor_e7cd0>(true);
}
