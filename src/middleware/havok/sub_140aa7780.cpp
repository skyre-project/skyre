// name: hkStringPtr::hkStringPtr_CopyWithFlag  // src: GUESS (confidence: medium) (starts empty and takes the text of another hkStringPtr, copied or not by the flag)
#include <windows.h>
extern "C" void hkStringPtr_assign_a79a0(unsigned long long* self, unsigned long long v, int n, char alloc);  // 140aa79a0
extern "C" unsigned long long* sub_140aa7780(unsigned long long* self, unsigned long long* source /* src: GUESS (high) */, unsigned char alloc /* src: GUESS (medium) */) {
    *self = 0;
    hkStringPtr_assign_a79a0(self, *source & 0xFFFFFFFFFFFFFFFEULL, -1, (char)alloc);
    return self;
}
