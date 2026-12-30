// name: DestructEntryRange  // src: GUESS (confidence: medium) (loops over 0x50-byte entries calling vtable slot 0 with flag 0, like a destructor pass)
#include <windows.h>
#include "skd_ints.h"

namespace {
// Struct_141218480_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141218480_unk00_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x48];
};
static_assert(sizeof(Struct_141218480_unk00_el) == 0x50, "Struct_141218480_unk00_el layout");
}

namespace {
// Struct_141218480_array: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141218480_array {
    Struct_141218480_unk00_el* entries;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_141218480_array) == 0x8, "Struct_141218480_array layout");
}

extern "C" long long sub_141218480(Struct_141218480_array* array /* src: GUESS (low) */, unsigned int index /* src: GUESS (low) */, unsigned int count /* src: GUESS (low) */) {
    long long ret;  // src: GUESS (medium) (holds last callee return value)
    if (count) {
        u64 remaining = count;  // src: GUESS (medium) (loop counter)
        char* entry = (char*)(array->entries)[(unsigned long long)index].unk00;  // src: GUESS (medium) (0x50-byte stride element)
        do {
            ret = (*(long long(__fastcall**)(void*, unsigned int))(*(char**)entry))(entry, 0);
            entry += 0x50;
            --remaining;
        } while (remaining);
    }
    return ret;  // src: GUESS (low)
}
