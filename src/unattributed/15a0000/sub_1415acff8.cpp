// name: sscanf_s_l  // src: GUESS (confidence: medium) (calls __stdio_common_vsscanf with the CRT options word, count -1, and forwarded va_list; a standard )
#include "skd_ints.h"

// Opaque_1415acff8_va: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415acff8_va;
// sscanf_s_l wrapper: __stdio_common_vsscanf(*opts|1, buf, -1, fmt, locale, va)

extern "C" void* crt_local_stdio_scanf_options();  // 1402d6b10
extern "C" int crt_stdio_common_vsscanf(unsigned long long options, char* buffer, size_t count, const char* format, void* locale, char* va);  // 1415a9906

extern "C" int sub_1415acff8(char* Buffer /* src: GUESS (high) */, const char* Format /* src: GUESS (high) */, void* Locale /* src: GUESS (high) */, ...) {
    Opaque_1415acff8_va* va = (Opaque_1415acff8_va*)((char*)&Locale + sizeof(Locale));  // src: GUESS (medium) (varargs start after Locale)
    u64* optionsPtr = (u64*)crt_local_stdio_scanf_options();  // src: GUESS (medium) (holds the CRT options word)
    return crt_stdio_common_vsscanf(*optionsPtr | 1ULL, Buffer, -1, Format, Locale, (char*)va);
}
