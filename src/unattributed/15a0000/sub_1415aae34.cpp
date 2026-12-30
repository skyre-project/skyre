// name: Stdio_vswprintf  // src: GUESS (confidence: medium) (UCRT-style wrapper: local_stdio options, null locale, forwards to __stdio_common_vswprintf-like call)
#include "skd_ints.h"
#include <stdarg.h>
// sub_1415aae34: FID_conflict:Format - wide vsprintf wrapper (options from sub_1401188a0, null locale, negative result -> -1)

extern "C" unsigned __int64* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vswprintf_p(unsigned long long options, wchar_t* buffer, size_t count, const wchar_t* format, void* locale, void* arglist);  // 1415b9d5a

#pragma optimize("s", on)  // the original built this one for size

// The inline list version the wrappers sit on: the options word, then the CRT core.
static inline int vswprintf_p_options_list(wchar_t* buffer, size_t count, const wchar_t* format, void* locale, void* list) {
    const int result = crt_stdio_common_vswprintf_p(*crt_local_stdio_printf_options(), buffer, count, format, locale, list);
    return result < 0 ? -1 : result;
}

// body: MUDCRAB (unmapped/support/StdioFormatWide_15aa8d8.cpp)
extern "C" int sub_1415aae34(wchar_t* Buffer, size_t BufferCount, const wchar_t* Format, va_list ArgList) {
    return vswprintf_p_options_list(Buffer, BufferCount, Format, nullptr, ArgList);
}
