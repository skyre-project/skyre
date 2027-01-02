// name: BSTHashMap::Find  // src: GUESS (confidence: medium) (hashes the qword key, walks bucket chain with sentinel check, returns stored value or 0)
// sub_1408745d0 -- hash-map lookup: key *k (qword) -> value, or 0.
#include "types/CombatBehaviorTree.h"
#include "types/_nested.h"
#include "skd_ints.h"
#include "hash_map.h"


extern "C" CombatBehaviorTree* sub_1408745d0(clib::BSTScatterTable* self, s64* k /* src: GUESS (medium) */) {
    CombatBehaviorTree* result = 0;  // src: GUESS (medium)
    hash_map::TableOf<hash_map::StringKey, CombatBehaviorTree*>(*self).GetAt(*(const hash_map::StringKey*)k, result);
    return result;
}
