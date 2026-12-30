// name: _swprintf  // src: GUESS (confidence: high) (variadic wrapper fetches options, forwards to sub_1415a9ba0 with unbounded count; matches CRT swprin)
// sub_1415ab074: _swprintf
#include <stdarg.h>
#include <stddef.h>
#include <stdint.h>
#include "skd_ints.h"

extern "C" unsigned __int64* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vswprintf(uint64_t options, wchar_t* buffer, size_t buffer_count, const wchar_t* format, void* locale, va_list arglist);  // 1415a9ba0

#pragma optimize("s", on)  // the original built this one for size

// The inline list version the wrappers sit on: the options word, then the CRT core.
static inline int vswprintf_options_list(wchar_t* buffer, size_t count, const wchar_t* format, void* locale, va_list list) {
    const int result = crt_stdio_common_vswprintf(*crt_local_stdio_printf_options(), buffer, count, format, locale, list);
    return result < 0 ? -1 : result;
}

// body: MUDCRAB (unmapped/support/StdioFormatWide_15aa8d8.cpp)
extern "C" int sub_1415ab074(wchar_t* buffer /* src: GUESS (medium) */, const wchar_t* format /* src: GUESS (medium) */, ...) {
    va_list args;
    va_start(args, format);
    const int result = vswprintf_options_list(buffer, -1, format, nullptr, args);
    va_end(args);
    return result;
}
