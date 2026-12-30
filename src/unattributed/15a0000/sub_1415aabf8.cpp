// name: vswprintf_l  // src: GUESS (confidence: medium) (UCRT-style wrapper forwarding to __stdio_common_vswprintf with count -1, clamping negative results t)
// sub_1415aabf8: __vswprintf_l wrapper; forwards to __stdio_common_vswprintf with count=-1, clamps negative result to -1.
#include <stddef.h>
#include <stdarg.h>
#include "skd_ints.h"

// Opaque_1415aabf8_Locale: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415aabf8_Locale;

extern "C" unsigned __int64* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vswprintf(unsigned long long options, wchar_t* buffer, size_t count,
                                          wchar_t* format, void* locale, void* arglist);

#pragma optimize("s", on)  // the original built this one for size

// The inline list version the wrappers sit on: the options word, then the CRT core.
static inline int vswprintf_options_list(wchar_t* buffer, size_t count, wchar_t* format, void* locale, void* list) {
    const int result = crt_stdio_common_vswprintf(*crt_local_stdio_printf_options(), buffer, count, format, locale, list);
    return result < 0 ? -1 : result;
}

// body: MUDCRAB (unmapped/support/StdioFormatWide_15aa8d8.cpp)
extern "C" int sub_1415aabf8(wchar_t* Buffer /* src: GUESS (medium) */,
                             wchar_t* Format /* src: GUESS (medium) */,
                             Opaque_1415aabf8_Locale* Locale /* src: GUESS (medium) */,
                             va_list ArgList /* src: GUESS (medium) */) {
    return vswprintf_options_list(Buffer, -1, Format, Locale, ArgList);
}
