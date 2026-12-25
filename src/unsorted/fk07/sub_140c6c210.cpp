// name: hkMapBase<hkDataObject_Handle,int,`anonymous namespace'::Writer::HandleOps>::remove  // src: FO4_PDB (order: between 140c6baa0 and 140c6d1b0; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 284, here 275)
// sub_140c6c210: linear-probing hash table slot removal and cluster compaction
#include <stdint.h>

namespace {

struct HashEntry {
    uint64_t key;
    uint64_t val0;
    uint32_t val1;
};

struct HashTable {
    HashEntry* entries;
    uint32_t count;
    uint32_t mask;
};

}  // namespace

extern "C" void sub_140c6c210(HashTable* self, uint32_t idx) {
    --self->count;
    self->entries[idx].key = ~0ULL;

    uint32_t mask = self->mask;
    HashEntry* entries = self->entries;

    uint32_t prev = (idx + mask) & mask;
    while (entries[prev].key != ~0ULL) {
        prev = (prev + mask) & mask;
    }

    uint32_t start = (prev + 1) & mask;
    uint32_t curr = (idx + 1) & mask;

    while (entries[curr].key != ~0ULL) {
        HashEntry* table = self->entries;
        uint32_t ideal = (uint32_t)((table[curr].key >> 4) * 0x9E3779B1u) & mask;

        if ((curr >= start && ideal > idx) ||
            (curr < idx && (ideal > idx || ideal <= curr)) ||
            (ideal > idx && ideal < start)) {
            // entry is in valid probe position; do not move
        } else {
            table[idx].key = table[curr].key;
            table[idx].val0 = table[curr].val0;
            table[idx].val1 = self->entries[curr].val1;
            idx = curr;
            self->entries[curr].key = ~0ULL;
        }

        mask = self->mask;
        entries = self->entries;
        curr = (curr + 1) & mask;
    }
}
