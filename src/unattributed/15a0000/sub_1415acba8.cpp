// name: _snprintf_l  // src: GUESS (confidence: medium) (__stdio_common_vsprintf with a buffer size and a locale; negative results become -1)
// sub_1415acba8: _swprintf_p_l-style wrapper; forwards to __stdio_common_vsprintf and maps negative results to -1.
#include "skd_ints.h"

// Opaque_1415acba8_Locale: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415acba8_Locale;

extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vsprintf(unsigned long long options, char* buffer, size_t count, const char* format, void* locale, char* arg);  // 1415a987c

extern "C" int sub_1415acba8(char* Buffer, size_t BufferCount, const char* Format, Opaque_1415acba8_Locale* Locale, ...) {
    char* argList = (char*)&Locale + 8;  // src: GUESS (medium) first variadic argument, past the Locale slot
    u64* optionsPtr = (u64*)crt_local_stdio_printf_options();  // src: GUESS (low)
    int result = crt_stdio_common_vsprintf(*optionsPtr, Buffer, BufferCount, Format, Locale, argList);  // src: GUESS (high) return value of vsprintf-style call
    return result < 0 ? -1 : result;
}
