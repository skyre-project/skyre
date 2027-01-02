// name: TESForm::ClearEntryArray  // src: GUESS (confidence: low) (iterates a 0x18-byte entry array at +0x1818, frees each entry's sub-object, then zeroes count and po)
// Tears down the entry array at this+0x1818 (count at this+4) and resets the header fields.
#include "types/_nested.h"

namespace {
// Struct_14045cbf0_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14045cbf0_self_2 {
    unsigned char _pad_0[0x4];
    unsigned int unk04;  // 04
};
static_assert(sizeof(Struct_14045cbf0_self_2) == 0x8, "Struct_14045cbf0_self_2 layout");
}

namespace {
// Struct_14045cbf0_self: a record only this function uses, as far as it is known; src: SHAPE (the class is taken to be BSTHashMap (confidence: medium), field names from there)
struct Struct_14045cbf0_self {
    unsigned char _pad_0[0xC];
    unsigned int good;  // 0C
    unsigned char _pad_10[0x1808];
    void* unk1818;  // 1818
};
static_assert(sizeof(Struct_14045cbf0_self) == 0x1820, "Struct_14045cbf0_self layout");
}
extern "C" void EmptyFunction_5d1e0(void*, void*) throw(...);  // 14045d1e0
extern "C" void BSFixedString_Release(void*);  // 140eb1100

namespace {
// the key of an entry; it owns a string that is released when the key goes away
struct Key_14045cbf0 {
    void* data;
    ~Key_14045cbf0() noexcept { BSFixedString_Release(this); }
};

// one entry of the table: the key first, the value at +8, the chain link at +0x10
struct Entry_14045cbf0 {
    // An entry in use has a chain link; the link is cleared before the key goes away.
    void Destroy() {
        if (next) {
            EmptyFunction_5d1e0(&key, &value);
            next = nullptr;
            key.~Key_14045cbf0();
        }
    }

    Key_14045cbf0 key;
    void* value;
    Entry_14045cbf0* next;
};
}

namespace {
// StaticMap_14045cbf0: the table at self as the engine lays it out; Clear releases the entries, then zeroes the counts
struct StaticMap_14045cbf0 {
    void Clear() {
        if (entries) {
            Entry_14045cbf0* entry = entries;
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
    Entry_14045cbf0* sentinel;                          // 10
    unsigned char storage[256 * sizeof(Entry_14045cbf0)];  // 18
    Entry_14045cbf0* entries;                           // 1818
};
static_assert(sizeof(StaticMap_14045cbf0) == 0x1820, "StaticMap_14045cbf0 layout");
}

// body: MUDCRAB (bscore/StaticHashMap_3253b0.cpp)
extern "C" void sub_14045cbf0(Struct_14045cbf0_self* self) noexcept {
    ((StaticMap_14045cbf0*)self)->Clear();
}
