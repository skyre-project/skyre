// name: BSTArray_FindInsertPlace_ByFunction  // src: GUESS (confidence: medium) (binary search over 16-byte records with a comparison function; returns the place and whether it is there)
// Binary search over 16-byte records; comparator sign steers the range, *found sets out flag.

namespace {
// Struct_140917950_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140917950_unk00_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_140917950_unk00_el) == 0x10, "Struct_140917950_unk00_el layout");
}

namespace {
// Struct_140917950_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140917950_a1 {
    Struct_140917950_unk00_el* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140917950_a1) == 0x18, "Struct_140917950_a1 layout");
}
extern "C" int sub_140917950(Struct_140917950_a1* sorted /* src: GUESS (medium) */, void* key /* src: GUESS (medium) */, int (*a3)(void*, void*), bool* exactMatch /* src: GUESS (medium) */) {
    int lo = 0;
    int found = -1;
    *exactMatch = false;
    int count = sorted->count;
    if (!count)
        return 0;
    int hi = count - 1;
    if (hi < 0)
        return lo;
    while (found == -1) {
        int mid = lo + ((hi - lo) >> 1);
        int r = a3(key, (sorted->entries)[(long long)mid].unk00);
        if (r <= 0) {
            if (r >= 0) {
                found = mid;
                *exactMatch = true;
            } else {
                hi = mid - 1;
            }
        } else {
            lo = mid + 1;
        }
        if (lo > hi) {
            if (found == -1)
                return lo;
            return found;
        }
    }
    return found;
}
