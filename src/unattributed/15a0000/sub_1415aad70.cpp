// name: FormatWideStringV  // src: GUESS (confidence: medium) (wraps CRT vswprintf_s with options from a getter, null locale, returns -1 on error)
#include "skd_ints.h"
#include <stdarg.h>
// sub_1415aad70: FID_conflict:Format wrapper, calls vswprintf_s with CRT options and null locale; returns -1 on error.

extern "C" unsigned __int64* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vswprintf_s(unsigned long long options, wchar_t* buffer, size_t bufferCount, const wchar_t* format, void* locale, char* arglist);  // 1415b9d4e

#pragma optimize("s", on)  // the original built this one for size

// The inline list version the wrappers sit on: the options word, then the CRT core.
static inline int vswprintf_s_options_list(wchar_t* buffer, size_t count, const wchar_t* format, void* locale, char* list) {
    const int result = crt_stdio_common_vswprintf_s(*crt_local_stdio_printf_options(), buffer, count, format, locale, list);
    return result < 0 ? -1 : result;
}

// body: MUDCRAB (unmapped/support/StdioFormatWide_15aa8d8.cpp)
extern "C" int sub_1415aad70(wchar_t* Buffer /* src: GUESS (high) */, size_t BufferCount /* src: GUESS (high) */, wchar_t* Format /* src: GUESS (high) */, va_list ArgList /* src: GUESS (high) */) {
    return vswprintf_s_options_list(Buffer, BufferCount, Format, nullptr, ArgList);
}
