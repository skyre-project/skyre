// name: FindOrAppendKeyIndex  // src: GUESS (confidence: medium) (linear scan of 0x18-byte entries comparing u64/u16/u32 fields; appends via helper when missing)
// sub_1404d1710: find-or-append an 0x18-byte key {u64, u16, u32} in the array {data, cap, size@+0x10}; returns its index.
#include "types/Struct_1404d1710.h"
#include "types/_nested.h"

namespace {
// Struct_1404d1710_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404d1710_entry {
    long long primaryKey;                    // 00  src: GUESS (low)
    short secondaryKey;                        // 08  src: GUESS (low)
    unsigned char _pad_A[0x6];
    int tertiaryKey;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1404d1710_entry) == 0x18, "Struct_1404d1710_entry layout");
}
extern "C" unsigned int BSTArray_AppendRecord24(void* array /* src: GUESS (medium) */, void* key /* src: GUESS (medium) */);  // 1404d3a50

extern "C" unsigned sub_1404d1710(clib::BSTArray<void>* array /* src: GUESS (medium) */, Struct_1404d1710* key /* src: GUESS (medium) */) {
    unsigned count = array->size;  // src: GUESS (high) (loop bound read from size field)
    unsigned index = 0xFFFFFFFFu;  // src: GUESS (high) (sentinel for not found)
    if (count) {
        unsigned pos = 0;  // src: GUESS (high) (scan counter)
        while (index == 0xFFFFFFFFu) {
            unsigned current = pos;  // src: GUESS (medium) (index of entry being compared)
            Struct_1404d1710_entry* entry = &((Struct_1404d1710_entry*)(*(char**)array))[pos];  // src: GUESS (medium) (0x18-byte element)
            bool matches = entry->primaryKey == (long long)key->primaryKey && entry->secondaryKey == (short)key->secondaryKey &&  // src: GUESS (low)
                           entry->tertiaryKey == (int)key->tertiaryKey;  // src: GUESS (high) (field-wise key compare)
            ++pos;
            index = matches ? current : 0xFFFFFFFFu;
            if (pos >= count)
                break;
        }
    }
    if (index == 0xFFFFFFFFu)
        return BSTArray_AppendRecord24(array, key);  // not found: append via helper
    return index;  // src: GUESS (low)
}
