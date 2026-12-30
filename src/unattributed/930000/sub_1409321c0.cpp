// name: BSTArray<HelpMessageManager::Data,BSTArrayHeapAllocator>::ConstructItems  // src: GUESS (confidence: high) (default constructs 0x20-byte help messages; used when HelpMessageManager's activeArray is resized on load)
#include "skd_ints.h"

namespace {
// Struct_1409321c0_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409321c0_entry_2 {
    unsigned char _pad_0[0x8];
    void* secondName;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1409321c0_entry_2) == 0x10, "Struct_1409321c0_entry_2 layout");
}

namespace {
// Struct_1409321c0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409321c0_entry {
    unsigned char _pad_0[0x10];
    unsigned int minBound;                 // 10  src: GUESS (low)
    unsigned int maxBound;                 // 14  src: GUESS (low)
    unsigned int index;                 // 18  src: GUESS (low)
    unsigned int unk1C;                 // 1C
};
static_assert(sizeof(Struct_1409321c0_entry) == 0x20, "Struct_1409321c0_entry layout");
}

namespace {
// Struct_1409321c0_entriesBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409321c0_entriesBase {
    void* entries;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409321c0_entriesBase) == 0x8, "Struct_1409321c0_entriesBase layout");
}

// Opaque_1409321c0_defaultA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409321c0_defaultA;

// Opaque_1409321c0_defaultB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409321c0_defaultB;

extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0: GetGlobalBSFixedString
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040

extern "C" void sub_1409321c0(Struct_1409321c0_entriesBase* entriesBase /* src: GUESS (medium) */, unsigned int startIndex /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    if (count) {
        Struct_1409321c0_entry* entry = (Struct_1409321c0_entry*)((char*)entriesBase->entries + ((unsigned long long)startIndex << 5));  // src: GUESS (medium) 32-byte stride
        u64 remaining = count;  // src: GUESS (high)
        do {
            // each entry's first two pointer slots get a default string value
            Opaque_1409321c0_defaultA* defaultA = (Opaque_1409321c0_defaultA*)InputEvent_QUserEvent_7eed0();  // src: GUESS (low)
            BSFixedString_ctor_b1040(entry, defaultA);
            Opaque_1409321c0_defaultB* defaultB = (Opaque_1409321c0_defaultB*)InputEvent_QUserEvent_7eed0();  // src: GUESS (low)
            BSFixedString_ctor_b1040(&((Struct_1409321c0_entry_2*)entry)->secondName, defaultB);
            // initialise the two float bounds and the int fields of the entry
            entry->minBound = 0x7F7FFFFF;
            entry->maxBound = 0x7F7FFFFF;
            entry->index = 0xFFFFFFFF;
            entry->unk1C = 0;
            ++entry;
            --remaining;
        } while (remaining);
    }
}
