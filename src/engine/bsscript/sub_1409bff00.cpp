// name: BSTScatterTableBase<BSTScatterTableTraits<BSFixedString,BSScript::BoundScript::SimpleValue,BSTScatterTableDefaultKVStorage,BSTScatterTableDefaultHashPolicy<BSFixedString>,BSTScatterTableScrapAllocator<BSTScatterTableEntry<BSFixedString,BSScript::BoundScript::SimpleValue,BSTScatterTableDefaultKVStorage> >,8> >::~BSTScatterTableBase<BSTScatterTableTraits<BSFixedString,BSScript::BoundScript::SimpleValue,BSTScatterTableDefaultKVStorage,BSTScatterTableDefaultHashPolicy<BSFixedString>,BSTScatterTableScrapAllocator<BSTScatterTableEntry<BSFixedString,BSScript::BoundScript::SimpleValue,BSTScatterTableDefaultKVStorage> >,8> >  // src: GUESS (confidence: high) (destroys name and SimpleValue of each live slot, frees the entries through the scrap heap)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_c1380(void* key, void* value) throw(...);  // 1409c1380
extern "C" void BSScript_SimpleValue_dtor(void* value);  // 141497120

namespace {
// The value of the map. src: SHAPE (class not known)
struct Value {
    uint64_t unk00[3];
    __forceinline ~Value() { BSScript_SimpleValue_dtor(this); }
};
}  // namespace

typedef hash_map::ScrapTable<hash_map::StringKey, Value> Map;

extern "C" void sub_1409bff00(Map* map) noexcept {
    map->Clear<EmptyFunction_c1380>(true);
}
