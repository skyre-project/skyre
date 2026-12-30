// name: BSTHashMap::Clear  // src: GUESS (confidence: medium) (walks capacity entries, unlinks in-use chain nodes, zeroes count/buffer/free fields; no buffer free)
// sub_1407c80b0: cloned from sub_14044d210 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1407c80b0 -- clear a hash map with an external entry buffer (+0x1818): for each of the
// +0x04 capacity entries (0x18 bytes: key, value at +8, chain link at +0x10) that is in use,
// destroy the value (no-op), unlink it and release the key; then zero capacity/free counts
// (+0x04/+0x08), the buffer pointer and the +0x0C field.

namespace {
// Struct_1407c80b0_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407c80b0_self_2 {
    unsigned char _pad_0[0x4];
    unsigned int count;  // 04  src: GUESS (medium)
    unsigned int unk08;  // 08
};
static_assert(sizeof(Struct_1407c80b0_self_2) == 0xC, "Struct_1407c80b0_self_2 layout");
}

namespace {
// Struct_1407c80b0_self: a record only this function uses, as far as it is known; src: SHAPE (the class is taken to be BSTHashMap (confidence: medium), field names from there)
struct Struct_1407c80b0_self {
    unsigned char _pad_0[0xC];
    unsigned int good;  // 0C
    unsigned char _pad_10[0x1808];
    void* entries;  // 1818  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407c80b0_self) == 0x1820, "Struct_1407c80b0_self layout");
}
extern "C" void EmptyFunction_c8490(void*, void*) throw(...);  // 1407c8490
extern "C" void BSFixedString_Release(void*) throw(...);  // 140eb1100

namespace {
// One slot of the map: in use when it has a next entry.
struct Entry {
    void* key;
    void* value;
    Entry* next;
    __forceinline void Destroy() {
        if (next) {
            EmptyFunction_c8490(this, &value);
            next = 0;
            BSFixedString_Release(this);
        }
    }
};
}

// body: MUDCRAB (unmapped/support/StaticHashMap_3253b0.cpp)
extern "C" void sub_1407c80b0(Struct_1407c80b0_self* self) noexcept {
    Struct_1407c80b0_self_2* counts = (Struct_1407c80b0_self_2*)self;
    if (self->entries) {
        Entry* entry = (Entry*)self->entries;
        unsigned int left = counts->count;
        while (left) {
            --left;
            entry->Destroy();
            ++entry;
        }
        counts->count = 0;
        counts->unk08 = 0;
        self->entries = 0;
        self->good = 0;
    } else {
        counts->count = 0;
        counts->unk08 = 0;
        self->good = 0;
    }
}
