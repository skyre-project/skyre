// name: hkBitField::setSizeAndFill  // src: GUESS (confidence: medium) (changes the number of bits and fills the new words with ones or zeros)
// sub_140bec840 -- resize a bit array to n bits (32-bit words), growing storage and filling new words with all-1/all-0 per fill.
#include "types/hkBitField.h"

extern "C" void hkBitField_setUnusedBits(void*, int);  // 140bec9c0
extern "C" void hkArrayUtil_reserve(void*, void*, int, int);  // 140aa36f0
extern "C" char ptr_1420bce08[];
extern "C" void sub_140bec840(hkBitField* a, int n, int fill) {
    if ((int)((long long*)a)[2] > 0 && (int)((long long*)a)[2] < n) hkBitField_setUnusedBits(a, fill);
    int words = (n + 0x1f) >> 5;
    unsigned cap = a->words.capacityAndFlags & 0x3fffffff;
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
    a->words.size = words;
    a->numBits = n;
}
