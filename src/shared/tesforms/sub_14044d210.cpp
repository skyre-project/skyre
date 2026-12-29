// name: BSTHashMap::Clear  // src: GUESS (confidence: medium) (walks capacity entries, unlinks used ones, zeroes count and buffer pointer at +0x1818)
// sub_14044d210 -- clear a hash map with an external entry buffer (+0x1818): for each of the
// +0x04 capacity entries (0x18 bytes: key, value at +8, chain link at +0x10) that is in use,
// destroy the value (no-op), unlink it and release the key; then zero capacity/free counts
// (+0x04/+0x08), the buffer pointer and the +0x0C field.

namespace {
// Struct_14044d210_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14044d210_self_2 {
    unsigned char _pad_0[0x4];
    unsigned int unk04;  // 04
};
static_assert(sizeof(Struct_14044d210_self_2) == 0x8, "Struct_14044d210_self_2 layout");
}

namespace {
// Struct_14044d210_self: a record only this function uses, as far as it is known; src: SHAPE (the class is taken to be BSTHashMap (confidence: medium), field names from there)
struct Struct_14044d210_self {
    unsigned char _pad_0[0xC];
    unsigned int good;  // 0C
    unsigned char _pad_10[0x1808];
    void* unk1818;  // 1818
};
static_assert(sizeof(Struct_14044d210_self) == 0x1820, "Struct_14044d210_self layout");
}
extern "C" void EmptyFunction_4d3c0(void*, void*) throw(...);  // 14044d3c0
extern "C" void BSFixedString_Release(void*);  // 140eb1100

namespace {
// the key of an entry; it owns a string that is released when the key goes away
struct Key_14044d210 {
    void* data;
    ~Key_14044d210() noexcept { BSFixedString_Release(this); }
};

// one entry of the table: the key first, the value at +8, the chain link at +0x10
struct Entry_14044d210 {
    // An entry in use has a chain link; the link is cleared before the key goes away.
    void Destroy() {
        if (next) {
            EmptyFunction_4d3c0(&key, &value);
            next = nullptr;
            key.~Key_14044d210();
        }
    }

    Key_14044d210 key;
    void* value;
    Entry_14044d210* next;
};
}

namespace {
// StaticMap_14044d210: the table at self as the engine lays it out; Clear releases the entries, then zeroes the counts
struct StaticMap_14044d210 {
    void Clear() {
        if (entries) {
            Entry_14044d210* entry = entries;
            unsigned int left = capacity;
            while (left) {
                --left;
                entry->Destroy();
                ++entry;
            }
            capacity = 0;
            freeCount = 0;
            entries = nullptr;
            freeCursor = 0;
        } else {
            capacity = 0;
            freeCount = 0;
            freeCursor = 0;
        }
    }

    unsigned int unk00;                                 // 00
    unsigned int capacity;                              // 04
    unsigned int freeCount;                             // 08
    unsigned int freeCursor;                            // 0C
    Entry_14044d210* sentinel;                          // 10
    unsigned char storage[256 * sizeof(Entry_14044d210)];  // 18
    Entry_14044d210* entries;                           // 1818
};
static_assert(sizeof(StaticMap_14044d210) == 0x1820, "StaticMap_14044d210 layout");
}

// body: MUDCRAB (bscore/StaticHashMap_3253b0.cpp)
extern "C" void sub_14044d210(Struct_14044d210_self* self) noexcept {
    ((StaticMap_14044d210*)self)->Clear();
}
