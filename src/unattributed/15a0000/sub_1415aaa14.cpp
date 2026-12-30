// name: _snwprintf  // src: GUESS (confidence: medium) (variadic wide-char wrapper forwarding to _stdio_common_vswprintf-style options call; CRT snprintf sh)
#include "skd_ints.h"
#include <stdarg.h>
// FID_conflict:_snprintf (wide): forwards variadic args to _stdio_common_vswprintf via sub_1401188a0 options.

extern "C" unsigned __int64* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vswprintf(unsigned long long opts, wchar_t* buf, size_t cnt, const wchar_t* fmt, void* loc, char* va);  // 1415a9ba0

#pragma optimize("s", on)  // the original built this one for size

// The inline list version the wrappers sit on: the options word, then the CRT core.
static inline int vswprintf_options1_list(wchar_t* buffer, size_t count, const wchar_t* format, void* locale, char* list) {
    const int result = crt_stdio_common_vswprintf(*crt_local_stdio_printf_options() | 1, buffer, count, format, locale, list);
    return result < 0 ? -1 : result;
}

// body: MUDCRAB (unmapped/support/StdioFormatWide_15aa8d8.cpp)
extern "C" int sub_1415aaa14(wchar_t* Buffer /* src: GUESS (high) */, size_t BufferCount /* src: GUESS (high) */, wchar_t* Format /* src: GUESS (high) */, ...) {
    va_list args;
    va_start(args, Format);
    const int result = vswprintf_options1_list(Buffer, BufferCount, Format, nullptr, args);
    va_end(args);
    return result;
}
