// name: bnet::FlatMap::find  // src: GUESS (confidence: medium) (a binary search over sorted items of a small vector, then a test for an equal key; sub_141399990 looks an entry up by two words with it)
// sub_14138ab20: finds the item with this key (two words, compared first by the first one) in a sorted small vector of items of
// 0x130 bytes. Returns the item, or the end of the vector if there is none.
#include "bnet_small_vector_ends.h"

namespace {
// Struct_14138ab20_key: src: SHAPE
struct Struct_14138ab20_key {
    unsigned short first;               // 00  // src: GUESS (medium)
    unsigned short second;              // 02  // src: GUESS (medium)
};

// Struct_14138ab20_entry: its key is in the words at 0 and 4; src: SHAPE
struct Struct_14138ab20_entry {
    unsigned short first;  // 00  // src: GUESS (medium)
    unsigned char _pad_02[2];
    unsigned short second;  // 04  // src: GUESS (medium)
    unsigned char _pad_06[0x12A];
};
static_assert(sizeof(Struct_14138ab20_entry) == 0x130, "Struct_14138ab20_entry layout");

// the number of items in the vector's own buffer is not read here
using Entries = bnet::SmallVector<Struct_14138ab20_entry, 1>;

__forceinline bool IsBefore(const Struct_14138ab20_entry* entry, const Struct_14138ab20_key* key) {
    if (entry->first < key->first)
        return true;
    if (key->first < entry->first)
        return false;
    return entry->second < key->second;
}

__forceinline bool IsAfter(const Struct_14138ab20_entry* entry, const Struct_14138ab20_key* key) {
    if (key->first < entry->first)
        return true;
    if (entry->first < key->first)
        return false;
    return key->second < entry->second;
}
}  // namespace

extern "C" Struct_14138ab20_entry* sub_14138ab20(Entries* entries /* src: GUESS (high) */, const Struct_14138ab20_key* key /* src: GUESS (high) */) {
    Struct_14138ab20_entry* found = bnet::ItemsOf(entries);  // src: GUESS (high)
    for (long long count = bnet::End(entries) - found; count > 0;) {  // src: GUESS (high)
        const long long half = count >> 1;  // src: GUESS (high)
        Struct_14138ab20_entry* middle = found + half;  // src: GUESS (high)
        if (IsBefore(middle, key)) {
            found = middle + 1;
            count -= half + 1;
        } else {
            count = half;
        }
    }
    Struct_14138ab20_entry* const end = bnet::End(entries);  // src: GUESS (high)
    if (found == end || IsAfter(found, key))
        return end;
    return found;
}
