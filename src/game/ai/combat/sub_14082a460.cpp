// name: SortedArray_BinarySearch  // src: GUESS (confidence: medium) (binary search over 16-byte entries at self+8 with count at self+0x18; sets found flag on exact match)
// sub_14082a460: binary search over 16-byte entries with a comparator; *found set on exact match.

namespace {
// Struct_14082a460_unk08_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14082a460_unk08_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_14082a460_unk08_el) == 0x10, "Struct_14082a460_unk08_el layout");
}

// Opaque_14082a460_key: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14082a460_key;

namespace {
// Struct_14082a460_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14082a460_self {
    unsigned char _pad_0[0x8];
    Struct_14082a460_unk08_el* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    int count;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14082a460_self) == 0x20, "Struct_14082a460_self layout");
}
extern "C" unsigned int sub_14082a460(Struct_14082a460_self* self /* src: GUESS (medium) */, Opaque_14082a460_key* key /* src: GUESS (medium) */, int (**cmp)(void*, void*) /* src: GUESS (medium) */, bool* found /* src: GUESS (high) */) {  // src: GUESS (confidence: low) (read off the code: found -> bool*)
    *found = 0;
    unsigned int lo = 0;  // src: GUESS (medium)
    int count = self->count;  // src: GUESS (medium)
    unsigned int result = 0xFFFFFFFF;  // src: GUESS (medium)
    if (!count)
        return 0;
    int hi = count - 1;  // src: GUESS (medium)
    if (hi < 0)
        return lo;  // src: GUESS (low)
    // Standard binary search; result holds the matching index once an exact match is found.
    while (result == 0xFFFFFFFF) {
        unsigned int mid = lo + ((int)(hi - (int)lo) >> 1);  // src: GUESS (medium)
        int cmpResult = (*cmp)(key, (self->entries)[(unsigned long long)mid].unk00);  // src: GUESS (medium)
        if (cmpResult <= 0) {
            if (cmpResult >= 0) {
                result = lo + ((int)(hi - (int)lo) >> 1);
                *found = 1;
            } else {
                hi = (int)mid - 1;
            }
        } else {
            lo = mid + 1;
        }
        if ((int)lo > hi) {
            if (result == 0xFFFFFFFF)
                return lo;  // src: GUESS (low)
            return result;
        }
    }
    return result;
}
