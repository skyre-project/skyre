// name: _swprintf  // src: GUESS (confidence: high) (variadic wrapper fetches options, forwards to sub_1415a9ba0 with unbounded count; matches CRT swprin)
// sub_1415ab074: _swprintf
#include <stdarg.h>
#include <stddef.h>
#include <stdint.h>
#include "skd_ints.h"

extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vswprintf(uint64_t options, wchar_t* buffer, size_t buffer_count, const wchar_t* format, void* locale, va_list arglist);  // 1415a9ba0

extern "C" int sub_1415ab074(wchar_t* buffer /* src: GUESS (medium) */, const wchar_t* format /* src: GUESS (medium) */, ...) {
    va_list ap;  // src: GUESS (medium)
    va_start(ap, format);
    u64* opts = (u64*)crt_local_stdio_printf_options();  // src: GUESS (medium)
    int res = crt_stdio_common_vswprintf(*opts, buffer, -1, format, nullptr, ap);  // src: GUESS (medium)
    return res < 0 ? -1 : res;
}
