// name: BSTScatterTable::Lookup  // src: GUESS (confidence: medium) (hashes u64 key, walks scatter-table chain at self+0x1820, returns stored value or 0)
// sub_14045d070 -- lookup in a scatter hash table (BSTScatterTable-style): entries array at
// self+0x1820, capacity at self+0xc (power of two), sentinel entry pointer at self+0x18. Entry =
// {key @+0, value @+8, next @+0x10} (0x18 bytes). Hash = sub_140ce25f0(&h, key). Returns the value for
// *keyPtr or 0.
#include <intrin.h>

namespace {
// Struct_14045d070_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14045d070_self {
    unsigned char _pad_0[0xC];
    unsigned int unk0C;  // 0C
    unsigned char _pad_10[0x8];
    void* unk18;  // 18
    unsigned char _pad_20[0x1800];
    void* unk1820;  // 1820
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

extern "C" u64 sub_14045d070(Struct_14045d070_self* self /* src: GUESS (high) */, u64* keyPtr /* src: GUESS (medium) */) {
    u64 result = 0;  // src: GUESS (medium)
    unsigned hash[2];  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(hash, *keyPtr);
    Entry* entries = (Entry*)self->unk1820;  // src: GUESS (medium)
    if (entries) {
        u64 idx = (self->unk0C - 1u) & hash[0];  // src: GUESS (medium)
        Entry* e = &entries[idx];  // src: GUESS (medium)
        if (e->next) {
            u64 key = *keyPtr;  // src: GUESS (medium)
            while (e->key != key) {
                e = e->next;
                _ReadWriteBarrier();  // keep the sentinel reload inside the loop
                if (e == (Entry*)self->unk18)
                    return result;
            }
            result = e->value;
        }
    }
    return result;
}
