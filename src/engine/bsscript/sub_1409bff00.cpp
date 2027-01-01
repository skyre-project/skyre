// name: BSTScatterTableBase<BSTScatterTableTraits<BSFixedString,BSScript::BoundScript::SimpleValue,BSTScatterTableDefaultKVStorage,BSTScatterTableDefaultHashPolicy<BSFixedString>,BSTScatterTableScrapAllocator<BSTScatterTableEntry<BSFixedString,BSScript::BoundScript::SimpleValue,BSTScatterTableDefaultKVStorage> >,8> >::~BSTScatterTableBase<BSTScatterTableTraits<BSFixedString,BSScript::BoundScript::SimpleValue,BSTScatterTableDefaultKVStorage,BSTScatterTableDefaultHashPolicy<BSFixedString>,BSTScatterTableScrapAllocator<BSTScatterTableEntry<BSFixedString,BSScript::BoundScript::SimpleValue,BSTScatterTableDefaultKVStorage> >,8> >  // src: GUESS (confidence: high) (destroys name and SimpleValue of each live slot, frees the entries through the scrap heap)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void sub_1409c1380(void* key, void* value) throw(...);
extern "C" void sub_141497120(void* value);

namespace {
// The value of the map. src: SHAPE (class not known)
struct Value {
    uint64_t unk00[3];
    __forceinline ~Value() { sub_141497120(this); }
};
}  // namespace

typedef hash_map::ScrapTable<hash_map::StringKey, Value> Map;

extern "C" void sub_1409bff00(Map* map) noexcept {
    map->Clear<sub_1409c1380>(true);
}
