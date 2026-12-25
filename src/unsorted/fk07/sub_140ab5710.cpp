// name: hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::clear  // src: FO4_PDB (order: between 140ab5670 and 140ab5750; same size, bytes alike, no other candidate close; FO4 size 52, here 52)
// sub_140ab5710: clears 24-byte table entries (sets key/sentinel to -1) and resets count
#include <stdint.h>

namespace {
struct Entry24 {
    int64_t key;
    uint64_t b;
    uint64_t c;
};

struct TableContainer {
    Entry24* entries;
    int32_t count;
    int32_t mask;
};
}  // namespace

extern "C" void sub_140ab5710(TableContainer* self) {
    for (int32_t i = 0; i < self->mask + 1; ++i) {
        self->entries[i].key = -1;
    }
    self->count = 0;
}
