// name: BSTScatterTable::clear  // src: GUESS (confidence: medium) (what the code does; see the comment below)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_8d560(void* key, void* value) throw(...);  // 14148d560
extern "C" void BSScript_BoundScript_DecRef(void* object) throw(...);  // 140630200

namespace {
// An object that the value holds; sub_140630200 releases it.
struct Held {
    void* object;
    __forceinline ~Held() { BSScript_BoundScript_DecRef(object); }
};
// The value of the map. src: SHAPE (class not known)
struct Value {
    Held unk00;                        // 00
    Held unk08;                        // 08
};
}  // namespace

typedef hash_map::ScrapTable<hash_map::StringKey, Value> Map;

extern "C" void sub_14148cfd0(Map* map) noexcept {
    map->Clear<EmptyFunction_8d560>(true);
}
