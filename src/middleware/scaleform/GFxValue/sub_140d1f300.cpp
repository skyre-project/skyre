// name: GASGlobalContext::EscapeWithMask  // src: GUESS (confidence: medium) (adds a text with each character outside the mask written as %XX)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d1f300: escape-format bytes (printable via bitmap, else %XX) into 255-byte stack buffer, flushing via sub_140cfdd30.
#pragma strict_gs_check(on)
#include <windows.h>
#include <intrin.h>

extern "C" void GString_AppendString_fdd30(unsigned long long* self, const char* s, long long n);  // 140cfdd30
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0

extern "C" void sub_140d1f300(const unsigned char* psrc /* src: GUESS (medium) */, unsigned long long length /* src: GUESS (medium) */, unsigned long long* pescapedStr /* src: GUESS (medium) */, const unsigned int* escapeMask /* src: GUESS (medium) */) {
    char buf[255];
    unsigned int index = 0;
    char* cursor = buf;
    if (length) {
        unsigned long long curIndex = 0;
        do {
            unsigned long long character = psrc[curIndex];
            if (cursor + 4 >= buf + 255) {
                *cursor = 0;
                GString_AppendString_fdd30(pescapedStr, buf, -1LL);
                cursor = buf;
            }
            unsigned int t;
            if (character < 0x80 && (t = escapeMask[character >> 5], _bittest((const long*)&t, character & 0x1F))) {
                *cursor = character;
            } else {
                *cursor = 0x25;
                unsigned int hi = (unsigned int)character >> 4;
                char c1 = 0x37;
                if (hi <= 9) c1 = 0x30;
                unsigned int lo = (unsigned int)character & 0xF;
                cursor[1] = hi + c1;
                cursor += 2;
                char c2 = 0x37;
                if (lo <= 9) c2 = 0x30;
                *cursor = lo + c2;
            }
            ++index;
            ++cursor;
            curIndex = index;
        } while (index < length);
    }
    *cursor = 0;
    GString_AppendString_fdd30(pescapedStr, buf, -1LL);
}
