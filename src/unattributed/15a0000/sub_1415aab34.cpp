// name: vsnwprintf_wrapper  // src: GUESS (confidence: medium) (fetches printf options via sub_1401188a0, calls sub_1415a9ba0 with null locale, maps negative result)
// FID_conflict:Format - wide vsnprintf wrapper (options from sub_1401188a0, null locale, negative result -> -1)
#include <windows.h>
#include <stddef.h>
#include "skd_ints.h"

extern "C" unsigned __int64* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vswprintf(unsigned long long options, wchar_t* buffer, size_t count, const wchar_t* format, void* locale, char* arglist);  // 1415a9ba0

#pragma optimize("s", on)  // the original built this one for size

// The inline list version the wrappers sit on: the options word, then the CRT core.
static inline int vswprintf_options_list(wchar_t* buffer, size_t count, const wchar_t* format, void* locale, char* list) {
    const int result = crt_stdio_common_vswprintf(*crt_local_stdio_printf_options(), buffer, count, format, locale, list);
    return result < 0 ? -1 : result;
}

// body: MUDCRAB (unmapped/support/StdioFormatWide_15aa8d8.cpp)
extern "C" int sub_1415aab34(wchar_t* Buffer /* src: GUESS (medium) */, size_t BufferCount /* src: GUESS (medium) */, wchar_t* Format /* src: GUESS (medium) */, va_list ArgList /* src: GUESS (medium) */) {
    return vswprintf_options_list(Buffer, BufferCount, Format, nullptr, ArgList);
}
