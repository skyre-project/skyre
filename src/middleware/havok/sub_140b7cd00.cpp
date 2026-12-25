// name: CompareEntitiesByUid  // src: GUESS (confidence: high) (the sort comparator of sub_140b7cbf0)
// sub_140b7cd00: whether one entity comes before another: by their uid.
#include "types/hkpEntity.h"

extern "C" bool sub_140b7cd00(const hkpEntity* a /* src: GUESS (high) */, const hkpEntity* b /* src: GUESS (high) */) {
    return a->uid < b->uid;
}
