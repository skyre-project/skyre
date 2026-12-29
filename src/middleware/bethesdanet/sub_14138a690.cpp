// name: FixedString::FixedString_Clear  // src: GUESS (confidence: medium) (clears all fields of the string)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <windows.h>

extern "C" void std_vector_char_assign(char* a1, char* a2, char* a3, unsigned char a4, long long a5);  // 14138dd50

extern "C" char* sub_14138a690(char* self, char* a2, char* last /* src: GUESS (medium) */) {
    try {
        unsigned long long* p = (unsigned long long*)self;
        p[0] = 0;
        p[1] = 0;
        p[2] = 0;
        p[3] = 0;
        volatile unsigned long long* vp = (volatile unsigned long long*)self;
        if (vp[0] != vp[1])
            vp[1] = vp[0];
        p[3] = 0;
        unsigned long long newLength = (unsigned long long)last - (unsigned long long)a2;
        unsigned long long maxLength = p[1] ? 0 : 0x200;
        if (newLength <= maxLength) {
            if (newLength) {
                long long d = self - a2;
                unsigned long long n = newLength;
                do {
                    a2[d + 0x20] = *a2;
                    ++a2;
                    --n;
                } while (n);
            }
        } else {
            std_vector_char_assign(self, a2, last, (unsigned char)(unsigned long long)self, -2);
        }
        p[3] = newLength;
        return self;
    } catch (...) {
        throw;
    }
}
