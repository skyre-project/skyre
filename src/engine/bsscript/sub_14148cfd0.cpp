// name: BSTScatterTable::clear  // src: GUESS (confidence: medium) (what the code does; see the comment below)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void sub_14148d560(void* key, void* value) throw(...);
extern "C" void sub_140630200(void* object) throw(...);

namespace {
// An object that the value holds; sub_140630200 releases it.
struct Held {
    void* object;
    __forceinline ~Held() { sub_140630200(object); }
};
// The value of the map. src: SHAPE (class not known)
struct Value {
    Held unk00;                        // 00
    Held unk08;                        // 08
};
}  // namespace

typedef hash_map::ScrapTable<hash_map::StringKey, Value> Map;

extern "C" void sub_14148cfd0(Map* map) noexcept {
    map->Clear<sub_14148d560>(true);
}
