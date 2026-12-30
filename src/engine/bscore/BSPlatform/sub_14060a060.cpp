// name: BSPlatform_FindEntryByName  // src: GUESS (confidence: low) (case-insensitive _stricmp scan over two tables, returns matching entry or 0)
// sub_14060a060: case-insensitive name lookup over two pointer tables (this+0x28 names, +0x38/+0x50 counts, +0x40 value table); returns entry or 0.
#include <string.h>
#include <stdint.h>

namespace {
// Struct_14060a060_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14060a060_self {
    unsigned char _pad_0[0x28];
    void* entries;  // 28  src: GUESS (medium)
    unsigned char _pad_30[0x8];
    unsigned int entryCount;  // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
    void* altEntries;  // 40  src: GUESS (low)
    unsigned char _pad_48[0x8];
    unsigned int altEntryCount;  // 50  src: GUESS (low)
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_14060a060_self) == 0x58, "Struct_14060a060_self layout");
}

extern "C" __int64 sub_14060a060(Struct_14060a060_self* self /* src: GUESS (high) */, const char* name /* src: GUESS (high) */) {
    unsigned int index = 0;  // src: GUESS (medium)
    unsigned int index2 = 0;  // src: GUESS (medium)
    // first table: names at +0x28, count at +0x38
    if (self->entryCount) {
        do {
            if (!_stricmp(*((const char***)self->entries)[(size_t)index], name))
                return ((__int64*)self->entries)[(size_t)index];
            ++index;
        } while (index < self->entryCount);
    }
    // second table: names at +0x28, count at +0x50, values at +0x40
    if (self->altEntryCount) {
        do {
            if (!_stricmp(*((const char***)self->entries)[(size_t)index2], name))
                return ((__int64*)self->altEntries)[(size_t)index2];
            ++index2;
        } while (index2 < self->altEntryCount);
    }
    return 0;
}
