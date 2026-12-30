// name: hkBitField::setSizeAndFill  // src: GUESS (confidence: medium) (changes the number of bits and fills the new words with ones or zeros)
// sub_140bec840 -- resize a bit array to n bits (32-bit words), growing storage and filling new words with all-1/all-0 per fill.

namespace {
// Struct_140bec840_a: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bec840_a {
    unsigned char _pad_0[0x8];
    int wordCount;                          // 08  src: GUESS (medium)
    unsigned int capacityAndFlags;                 // 0C  src: GUESS (medium)
    int bitCount;                          // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bec840_a) == 0x14, "Struct_140bec840_a layout");
}
extern "C" void hkBitField_setUnusedBits(void*, int);  // 140bec9c0
extern "C" void hkArrayUtil_reserve(void*, void*, int, int);  // 140aa36f0
extern "C" char ptr_1420bce08[];
extern "C" void sub_140bec840(Struct_140bec840_a* a, int n, int fill) {
    if ((int)((long long*)a)[2] > 0 && (int)((long long*)a)[2] < n) hkBitField_setUnusedBits(a, fill);
    int words = (n + 0x1f) >> 5;
    unsigned cap = a->capacityAndFlags & 0x3fffffff;
    if ((int)cap < words) {
        int dbl = (int)cap * 2;
        int want = words;
        if (words < dbl) want = dbl;
        hkArrayUtil_reserve(ptr_1420bce08, a, want, 4);
    }
    int delta = words - (int)((long long*)a)[1];
    if (delta > 0) {
        int* p = &((int*)(((long long*)a)[0]))[(long long)(int)((long long*)a)[1]];
        for (long long k = delta; k != 0; --k) {
            *p = -(int)(fill != 0);
            ++p;
        }
    }
    a->wordCount = words;
    a->bitCount = n;
}
