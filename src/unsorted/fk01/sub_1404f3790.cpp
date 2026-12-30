// name: ClearEntryArray  // src: GUESS (confidence: low) (loops over 0x18-byte entries at +0x318, releases each with f10 set, zeroes count and capacity)
// sub_1404f3790: clear 0x18-byte entry array at +0x318 and reset count/capacity fields
#include <stdint.h>

namespace {
// Struct_1404f3790_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404f3790_self {
    unsigned char _pad_0[0x4];
    unsigned int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    unsigned int count;  // 0C  src: GUESS (low)
    unsigned char _pad_10[0x308];
    void* entries;  // 318  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404f3790_self) == 0x320, "Struct_1404f3790_self layout");
}

extern "C" void EmptyFunction_f3b90(void*, void*);  // 1404f3b90

namespace {
struct Entry {
    uint64_t f0;
    uint64_t f8;
    uint64_t f10;
};

__forceinline void ClearEntry(Entry* e) noexcept {
    if (e->f10) {
        EmptyFunction_f3b90(e, &e->f8);
        e->f10 = 0;
    }
}
}

extern "C" void sub_1404f3790(Struct_1404f3790_self* self) {
    Entry* p = (Entry*)self->entries;
    if (p) {
        for (uint32_t n = self->capacity; n; ++p) {
            --n;
            ClearEntry(p);
        }
        *(uint64_t*)&self->capacity = 0;
        self->entries = 0;
        self->count = 0;
    } else {
        *(uint64_t*)&self->capacity = 0;
        self->count = 0;
    }
}
