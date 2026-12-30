// name: G_LowerBoundSliced<GArray<GFxTextKeyMap::KeyMapEntry>>  // src: GUESS (confidence: medium) (binary search over a range of the 16-byte key entries with a comparison function)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d8bd30: binary search over 16-byte records (*a1 + 16*i) in [a2,a3) using cmp(elem, *a4); returns index.

namespace {
// Struct_140d8bd30_a1_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d8bd30_a1_el {
    unsigned char unk00[0x10];  // 00
};
}
extern "C" __int64 sub_140d8bd30(__int64* sortedArray /* src: GUESS (medium) */, __int64 start /* src: GUESS (medium) */, __int64 end /* src: GUESS (medium) */, unsigned int* searchKey /* src: GUESS (medium) */, int (*function /* src: GUESS (medium) */)(void*, unsigned int)) {
    __int64 sum = end - start;
    __int64 result = start;
    while (sum > 0) {
        __int64 half = sum >> 1;
        if (function((void*)&((Struct_140d8bd30_a1_el*)(*sortedArray))[(half + result)], *searchKey)) {
            result += half + 1;
            sum += -1 - half;
        } else {
            sum = half;
        }
    }
    return result;
}
