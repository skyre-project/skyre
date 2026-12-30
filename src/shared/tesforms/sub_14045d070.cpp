// name: BSTScatterTable::Lookup  // src: GUESS (confidence: medium) (hashes u64 key, walks scatter-table chain at self+0x1820, returns stored value or 0)
// sub_14045d070 -- lookup in a scatter hash table (BSTScatterTable-style): entries array at
// self+0x1820, capacity at self+0xc (power of two), sentinel entry pointer at self+0x18. Entry =
// {key @+0, value @+8, next @+0x10} (0x18 bytes). Hash = sub_140ce25f0(&h, key). Returns the value for
// *keyPtr or 0.
#include <intrin.h>

namespace {
// Struct_14045d070_self: a record only this function uses, as far as it is known; src: SHAPE (the class is taken to be BSTScatterTable (confidence: medium), field names from there)
struct Struct_14045d070_self {
    unsigned char _pad_0[0xC];
    unsigned int capacity;  // 0C
    unsigned char _pad_10[0x8];
    void* sentinel;  // 18
    unsigned char _pad_20[0x1800];
    void* entries;  // 1820  src: GUESS (low)
};
static_assert(sizeof(Struct_14045d070_self) == 0x1828, "Struct_14045d070_self layout");
}
typedef unsigned long long u64;
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0

namespace {
struct Entry {
    u64 key;
    u64 value;
    Entry* next;
};
}

namespace {
// one slot of the scatter table: key, value and the next slot of the chain (null in a free slot)
struct Entry14045d070 {
    unsigned long long key;
    unsigned long long value;
    const Entry14045d070* next;
};
}

// body: MUDCRAB (skyrim/ai/BGSProcedureBase_45d070.cpp)
extern "C" u64 sub_14045d070(Struct_14045d070_self* self /* src: GUESS (high) */, u64* keyPtr /* src: GUESS (medium) */) {
    unsigned long long result = 0;
    unsigned int hash;
    BSCRC32_CRC_8Bytes(&hash, *keyPtr);
    const Entry14045d070* entries = (const Entry14045d070*)self->entries;
    if (entries) {
        const Entry14045d070* entry = &entries[hash & (self->capacity - 1)];
        if (entry->next) {
            bool found = false;
            do {
                if (entry->key == *keyPtr) {
                    result = entry->value;
                    found = true;
                } else {
                    entry = entry->next;
                }
            } while (!found && entry != (const Entry14045d070*)self->sentinel);
        }
    }
    return result;
}
