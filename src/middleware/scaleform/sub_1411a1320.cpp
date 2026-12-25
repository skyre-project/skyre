// name: png_default_warning  // src: GUESS (confidence: high) (libpng 1.2: both of its messages, and the number after a # in the text)
// Prints a warning of libpng. A text may begin with # and a number, which ends with a space.
#include <stdio.h>
#include "gfx_png.h"

extern "C" FILE* crt_acrt_iob_func(unsigned index);  // 1415a9912: __acrt_iob_func
extern "C" int fprintf_0f160(FILE* file, const char* format, ...);  // 14090f160: fprintf

extern "C" void sub_1411a1320(png::Struct* png, const char* message) {
    constexpr unsigned kStandardError = 2;
    constexpr int kMaxNumberLength = 15;
    if (*message == '#') {
        char number[16];
        int offset = 0;
        for (; offset < kMaxNumberLength; ++offset) {
            number[offset] = message[offset + 1];
            if (message[offset] == ' ')
                break;
        }
        if (offset > 1 && offset < kMaxNumberLength) {
            number[offset - 1] = '\0';
            fprintf_0f160(crt_acrt_iob_func(kStandardError), "libpng warning no. %s: %s\n", number, message + offset);
            return;
        }
    }
    fprintf_0f160(crt_acrt_iob_func(kStandardError), "libpng warning: %s\n", message);
}
