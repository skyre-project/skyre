// name: _swprintf_p_l  // src: GUESS (confidence: medium) (UCRT-style wrapper; builds va_list from Locale, forwards to vswprintf helper with option flags, retu)
#include "skd_ints.h"
#include <stdarg.h>
// sub_1415ab11c: swprintf_p_l wrapper; forwards to __stdio_common_vswprintf_s, returns -1 on error.

// Opaque_1415ab11c_Locale: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415ab11c_Locale;

extern "C" unsigned __int64* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vswprintf_s(unsigned long long options /* src: GUESS (medium) printf option flags */, wchar_t* buffer /* src: GUESS (medium) output buffer */, size_t bufferCount /* src: GUESS (medium) buffer capacity */, const wchar_t* format /* src: GUESS (medium) format string */, void* locale /* src: GUESS (medium) locale pointer */, char* arglist /* src: GUESS (medium) va_list start */);  // 1415b9d4e

#pragma optimize("s", on)  // the original built this one for size

// The inline list version the wrappers sit on: the options word, then the CRT core.
static inline int vswprintf_s_options_list(wchar_t* buffer, size_t count, const wchar_t* format, void* locale, char* list) {
    const int result = crt_stdio_common_vswprintf_s(*crt_local_stdio_printf_options(), buffer, count, format, locale, list);
    return result < 0 ? -1 : result;
}

// body: MUDCRAB (unmapped/support/StdioFormatWide_15aa8d8.cpp)
extern "C" int sub_1415ab11c(wchar_t* Buffer /* src: GUESS (medium) output buffer */, size_t BufferCount /* src: GUESS (medium) buffer capacity */, wchar_t* Format /* src: GUESS (medium) format string */, Opaque_1415ab11c_Locale* Locale /* src: GUESS (medium) locale pointer */, ...) {
    va_list args;
    va_start(args, Locale);
    const int result = vswprintf_s_options_list(Buffer, BufferCount, Format, Locale, args);
    va_end(args);
    return result;
}
