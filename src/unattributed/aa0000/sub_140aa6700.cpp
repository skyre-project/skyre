// name: hkMapBase<unsigned __int64,unsigned __int64,hkMapOperations<unsigned __int64> >::findKey  // src: FO4_PDB (hkMapBase<unsigned __int64,unsigned __int64,hkMapOperations<unsigned __int64> >::findKey, confidence: high; stands at the same place in 3 paired functions; 3 neighbours of the same source file paired; size 0.96; callees same 0, other 0)
// sub_140aa6700: open-addressed 64-bit key lookup in 16-byte entry table
#include <stdint.h>

namespace {
struct Entry {
    uint64_t key;
    uint64_t val;
};

struct Table {
    Entry* entries;
    int32_t pad08;
    int32_t mask;
};
}  // namespace

extern "C" int64_t sub_140aa6700(const Table* self /* src: GUESS (medium) */, uint64_t key /* src: GUESS (medium) */) {
    int32_t mask = self->mask;  // src: GUESS (high)
    if (mask > 0) {
        Entry* entries = self->entries;  // src: GUESS (high)
        // probe start: hash the key (shifted by 4) with a golden-ratio multiplier
        uint32_t idx = (uint32_t)((uint32_t)(key >> 4) * 0x9E3779B1u) & (uint32_t)mask;  // src: GUESS (medium)
        // linear probing; 0xFF..FF marks an empty slot
        while (entries[idx].key != 0xFFFFFFFFFFFFFFFFull) {
            if (entries[idx].key == key)
                return idx;
            idx = (idx + 1) & (uint32_t)mask;
        }
    }
    return mask + 1;
}
