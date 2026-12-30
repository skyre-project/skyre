// name: DestroyElementRange  // src: GUESS (confidence: medium) (loops count times over 0x38-byte entries from startIndex calling sub_140532760 per element; caller i)
#include "skd_ints.h"

namespace {
// Struct_140533bf0_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140533bf0_unk00_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x30];
};
static_assert(sizeof(Struct_140533bf0_unk00_el) == 0x38, "Struct_140533bf0_unk00_el layout");
}

namespace {
// Struct_140533bf0_entries: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140533bf0_entries {
    Struct_140533bf0_unk00_el* entries;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140533bf0_entries) == 0x8, "Struct_140533bf0_entries layout");
}
extern "C" char* BGSStoryEvent_ctor(void* a);  // 140532760

extern "C" char* sub_140533bf0(Struct_140533bf0_entries* entries /* src: GUESS (medium) */, unsigned int startIndex /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    char* result;
    if (count) {
        char* entry = (char*)(entries->entries)[(unsigned long long)startIndex].unk00;  // src: GUESS (medium) 0x38-byte element stride
        u64 remaining = count;  // src: GUESS (high) loop counter
        do {
            result = BGSStoryEvent_ctor(entry);
            entry += 0x38;
            --remaining;
        } while (remaining);
    }
    return result;
}
