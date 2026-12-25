// name: hkCachedHashMap<hkStringMapOperations,hkDefaultMemoryTrackerAllocator>::getIterator  // src: FO4_PDB (order: between 140abf3e0 and 140abf480; same size, bytes alike, no other candidate close; FO4 size 39, here 39)
// sub_140abf400: counts leading -1 entries (stride 0x18) up to index at +0xC
#include <stdint.h>
#include "skd_ints.h"

namespace {
struct Entry {
    int64_t key;
    int64_t pad[2];
};

struct Container {
    Entry* data;
    int32_t unk8;
    int32_t lastIdx;
};
}  // namespace

extern "C" int64_t sub_140abf400(const Container* c) {
    s64 last = c->lastIdx;
    int count = 0;
    if (last >= 0) {
        const Entry* p = c->data;
        for (s64 i = 0; i <= last; ++i, ++p) {
            if (p->key != -1)
                break;
            ++count;
        }
    }
    return count;
}
