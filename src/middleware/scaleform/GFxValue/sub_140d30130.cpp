// name: GHashSetBase<GHashNode<GFxEventId,GArray<GASValue>>>::findIndex  // src: GUESS (confidence: medium) (the index of an event id, with its key code when it has one, or -1)
// sub_140d30130: hash table lookup for 56-byte entries with optional 16-bit sub-key
#include <stdint.h>

namespace {
struct Key {
    uint32_t k0;
    uint32_t pad;
    int16_t k1;
};

struct Entry {
    uint64_t next;
    uint64_t hash;
    Key key;
    char pad[0x38 - 0x10 - sizeof(Key)];
};

struct Table {
    uint64_t unk0;
    uint64_t mask;
    Entry entries[1];
};
}

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" uint64_t sub_140d30130(Table** tablePtr /* src: GUESS (high) */, const Key* event /* src: GUESS (medium) */) {
    Table* t = *tablePtr;
    if (!t)
        return ~0ULL;

    uint32_t keyLow = event->k0;
    uint64_t h = keyLow;
    if (keyLow & 0x20000)
        h ^= (int64_t)event->k1;

    uint64_t bucket = t->mask & h;
    uint64_t idx = bucket;
    Entry* e = &t->entries[bucket];

    if (e->next != ~1ULL && e->hash == bucket) {
        while (true) {
            if (e->hash == bucket) {
                uint32_t ek0 = e->key.k0;
                if (ek0 == keyLow && (!(ek0 & 0x20000) || e->key.k1 == event->k1))
                    return idx;
            }
            idx = e->next;
            if (idx == ~0ULL)
                break;
            e = &t->entries[idx];
        }
    }

    return ~0ULL;
}
