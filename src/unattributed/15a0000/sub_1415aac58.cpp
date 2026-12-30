// name: _vswprintf  // src: GUESS (confidence: high) (wrapper forwards to stdio vswprintf core with count -1 and null locale)
#include "skd_ints.h"
#include <stdarg.h>
// _vswprintf(buffer, format, arglist): wide vsprintf via __stdio_common_vswprintf, count=-1, locale=NULL

extern "C" unsigned __int64* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vswprintf(unsigned long long options, wchar_t* buffer, unsigned long long count, const wchar_t* format, void* locale, void* arglist);  // 1415a9ba0

#pragma optimize("s", on)  // the original built this one for size

// The inline list version the wrappers sit on: the options word, then the CRT core.
static inline int vswprintf_options_list(wchar_t* buffer, unsigned long long count, const wchar_t* format, void* locale, void* list) {
    const int result = crt_stdio_common_vswprintf(*crt_local_stdio_printf_options(), buffer, count, format, locale, list);
    return result < 0 ? -1 : result;
}

// body: MUDCRAB (unmapped/support/StdioFormatWide_15aa8d8.cpp)
extern "C" int sub_1415aac58(wchar_t* buffer /* src: GUESS (high) */, const wchar_t* format /* src: GUESS (high) */, va_list arglist /* src: GUESS (high) */) {
    return vswprintf_options_list(buffer, -1, format, nullptr, arglist);
}
