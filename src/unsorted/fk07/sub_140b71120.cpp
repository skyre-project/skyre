// name: BSTHashMapKey16::FindIndex  // src: GUESS (confidence: low) (linear-probe lookup over 24-byte entries; returns matching index or mask+1 as not-found sentinel)
// Hash-table linear-probe lookup for a 16-byte key pair in 24-byte entries.
#include <stdint.h>

namespace {
struct Key {
    uint64_t a;
    uint64_t b;
};

struct Entry {
    Key key;
    uint64_t val;
};

struct Table {
    Entry* entries;
    int32_t unk8;
    int32_t mask;
};

__forceinline bool IsEmpty(Key k) {
    return !k.a || !k.b;
}

__forceinline bool IsEqual(Key x, Key y) {
    return x.a == y.a && x.b == y.b;
}
}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" int64_t sub_140b71120(Table* self, const Key* key) {
    int32_t mask = self->mask;
    if (mask > 0) {
        Key keyCopy = *key;
        uint32_t idx = (uint32_t)(((keyCopy.a << 28) + keyCopy.b) >> 4) * 0x9E3779B1u;
        Entry* entries = self->entries;
        for (;;) {
            idx &= (uint32_t)mask;
            Entry* e = &entries[idx];
            if (IsEmpty(e->key))
                break;
            if (IsEqual(e->key, *key))
                return (int64_t)idx;
            ++idx;
        }
    }
    return (int64_t)(mask + 1);
}
