// name: _swprintf_p  // src: GUESS (confidence: high) (wide varargs wrapper forwarding to vswprintf_p with null locale and option flags)
// sub_1415ab218: wide sprintf_p wrapper; forwards varargs to __stdio_common_vswprintf_p with null locale
#include <stdarg.h>
#include <stddef.h>
#include "skd_ints.h"

extern "C" unsigned __int64* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vswprintf_p(unsigned long long options, wchar_t* buffer, size_t count, const wchar_t* format, void* locale, va_list va);  // 1415b9d5a

#pragma optimize("s", on)  // the original built this one for size

// The inline list version the wrappers sit on: the options word, then the CRT core.
static inline int vswprintf_p_options_list(wchar_t* buffer, size_t count, const wchar_t* format, void* locale, va_list list) {
    const int result = crt_stdio_common_vswprintf_p(*crt_local_stdio_printf_options(), buffer, count, format, locale, list);
    return result < 0 ? -1 : result;
}

// body: MUDCRAB (unmapped/support/StdioFormatWide_15aa8d8.cpp)
extern "C" int sub_1415ab218(wchar_t* Buffer /* src: GUESS (high) */, size_t BufferCount /* src: GUESS (high) */, const wchar_t* Format /* src: GUESS (high) */, ...) {
    va_list args;
    va_start(args, Format);
    const int result = vswprintf_p_options_list(Buffer, BufferCount, Format, nullptr, args);
    va_end(args);
    return result;
}
