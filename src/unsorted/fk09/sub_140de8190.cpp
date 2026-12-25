// name: ScaleformHashTable::GrowIfNeeded  // src: GUESS (confidence: medium) (null bucket array initializes to 8, load-factor test 5*count > 4*mask+4 triggers Resize)
// Checks hash table load factor and grows/initializes the bucket array via sub_140debbe0.
#include <stdint.h>

// Opaque_140de8190_heap: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140de8190_heap;

namespace {
struct Table {
    uint64_t count;
    uint64_t mask;
};
}  // namespace

extern "C" void ScaleformHashTable_Resize(Table** self, void* heap, uint64_t count);  // 140debbe0

extern "C" void sub_140de8190(Table** self, Opaque_140de8190_heap* heap) {
    Table* t = *self;
    if (!t) {
        ScaleformHashTable_Resize(self, heap, 8);
        return;
    }
    uint64_t mask = t->mask;
    if (5 * t->count > 4 * mask + 4) {
        ScaleformHashTable_Resize(self, heap, 2 * mask + 2);
    }
}
