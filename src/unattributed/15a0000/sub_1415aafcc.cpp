// name: __swprintf_l  // src: GUESS (confidence: high) (wide printf with locale, count -1, options from a getter, forwards to the stdio vswprintf helper)
#include "skd_ints.h"
#include <stdarg.h>
// __swprintf_l: wide sprintf with locale, forwards to __stdio_common_vswprintf (count = -1)

// Opaque_1415aafcc_loc: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415aafcc_loc;

extern "C" unsigned __int64* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vswprintf(unsigned long long options, wchar_t* buffer, size_t count, const wchar_t* format, void* locale, char* arglist);  // 1415a9ba0

#pragma optimize("s", on)  // the original built this one for size

// The inline list version the wrappers sit on: the options word, then the CRT core.
static inline int vswprintf_options_list(wchar_t* buffer, size_t count, const wchar_t* format, void* locale, char* list) {
    const int result = crt_stdio_common_vswprintf(*crt_local_stdio_printf_options(), buffer, count, format, locale, list);
    return result < 0 ? -1 : result;
}

// body: MUDCRAB (unmapped/support/StdioFormatWide_15aa8d8.cpp)
extern "C" int sub_1415aafcc(wchar_t* buf /* src: GUESS (high) */, const wchar_t* fmt /* src: GUESS (high) */, Opaque_1415aafcc_loc* loc /* src: GUESS (medium) */, ...) {
    va_list args;
    va_start(args, loc);
    const int result = vswprintf_options_list(buf, -1, fmt, loc, args);
    va_end(args);
    return result;
}
