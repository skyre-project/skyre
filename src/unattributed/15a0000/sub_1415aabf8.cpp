// name: vswprintf_l  // src: GUESS (confidence: medium) (UCRT-style wrapper forwarding to __stdio_common_vswprintf with count -1, clamping negative results t)
// sub_1415aabf8: __vswprintf_l wrapper; forwards to __stdio_common_vswprintf with count=-1, clamps negative result to -1.
#include <stddef.h>
#include <stdarg.h>
#include "skd_ints.h"

// Opaque_1415aabf8_Locale: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415aabf8_Locale;

extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vswprintf(unsigned long long options, wchar_t* buffer, size_t count,
                                          wchar_t* format, void* locale, void* arglist);

extern "C" int sub_1415aabf8(wchar_t* Buffer /* src: GUESS (medium) */,
                             wchar_t* Format /* src: GUESS (medium) */,
                             Opaque_1415aabf8_Locale* Locale /* src: GUESS (medium) */,
                             va_list ArgList /* src: GUESS (medium) */) {
    u64* optionsPtr = (u64*)crt_local_stdio_printf_options();  // src: GUESS (medium)
    int charCount = crt_stdio_common_vswprintf(*optionsPtr, Buffer, -1, Format, Locale, ArgList);  // src: GUESS (medium)
    if (charCount < 0)
        return -1;
    return charCount;  // src: GUESS (low)
}
