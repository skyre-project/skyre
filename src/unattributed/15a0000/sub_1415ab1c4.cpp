// name: _swprintf_p_l  // src: GUESS (confidence: high) (wide printf-to-buffer wrapper forwarding to vswprintf_p with options word, clamps negative to -1)
#include "skd_ints.h"
#include <stdarg.h>
// sub_1415ab1c4: _swprintf_p_l wrapper; forwards to __stdio_common_vswprintf_p and clamps negative results to -1

// Opaque_1415ab1c4_Locale: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415ab1c4_Locale;

extern "C" unsigned __int64* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vswprintf_p(unsigned long long, wchar_t*, size_t, const wchar_t*, void*, char*);  // 1415b9d5a

#pragma optimize("s", on)  // the original built this one for size

// The inline list version the wrappers sit on: the options word, then the CRT core.
static inline int vswprintf_p_options_list(wchar_t* buffer, size_t count, const wchar_t* format, void* locale, char* list) {
    const int result = crt_stdio_common_vswprintf_p(*crt_local_stdio_printf_options(), buffer, count, format, locale, list);
    return result < 0 ? -1 : result;
}

// body: MUDCRAB (unmapped/support/StdioFormatWide_15aa8d8.cpp)
extern "C" int sub_1415ab1c4(wchar_t* Buffer /* src: GUESS (medium) */, size_t BufferCount /* src: GUESS (medium) */, wchar_t* Format /* src: GUESS (medium) */, Opaque_1415ab1c4_Locale* Locale /* src: GUESS (medium) (first vararg slot) */, ...) {
    va_list args;
    va_start(args, Locale);
    const int result = vswprintf_p_options_list(Buffer, BufferCount, Format, Locale, args);
    va_end(args);
    return result;
}
