// name: BSTArray_BinarySearch_U64  // src: GUESS (confidence: medium) (binary search for a 64-bit value in a sorted array; returns whether it is there)
// sub_140914640: cloned from sub_140951ab0 (same instruction shape; address references re-pointed by shapeclone.py)
// Binary search for *a2 in sorted uint64 array (this->data at +0, count at +0x10); returns found.

namespace {
// Struct_140914640_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140914640_a1 {
    unsigned char _pad_0[0x10];
    int count;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140914640_a1) == 0x14, "Struct_140914640_a1 layout");
}
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_140914640(Struct_140914640_a1* table /* src: GUESS (medium) */, unsigned long long* key /* src: GUESS (medium) */) {
    int count = table->count;
    unsigned char bl = 0;
    int r8 = 0;
    unsigned int r9 = 0xFFFFFFFFu;
    int r10;
    if (count == 0) goto lbl11;
    r10 = count - 1;
    if (r10 < 0) goto lbl11;
    while (r9 == 0xFFFFFFFFu) {
        unsigned int eax = r8 + ((r10 - r8) >> 1);
        unsigned long long rc = ((unsigned long long*)(*(char**)table))[(unsigned long long)eax];
        if (*key > rc) {
            r8 = (int)eax + 1;
        } else if (*key >= rc) {
            r9 = eax;
            bl = 1;
        } else {
            r10 = (int)eax - 1;
        }
        if (r8 > r10) {
            if (r9 != 0xFFFFFFFFu) goto fin;
            goto lbl11;
        }
    }
    goto fin;
lbl11:
    r9 = r8;
fin: {
    unsigned int eax = bl ? r9 : 0xFFFFFFFFu;
    return eax != 0xFFFFFFFFu;
}
}
