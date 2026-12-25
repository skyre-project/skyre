// name: hkString::snprintf  // src: HAVOK_SDK (declared in hkString.h; vsnprintf with the legacy option, -1 for a negative result)
// sub_140aa57b0 -- CRT vsnprintf-style wrapper: r = __stdio_common_vsprintf(*opts() | 1, buf, n, fmt, 0, va); return r < 0 ? -1 : r.
#include "field_vcall_fixed_strings_ref.h"
#include <stdarg.h>
extern "C" unsigned long long* crt_local_stdio_printf_options(void);  // 1401188a0
extern "C" __declspec(dllimport) int __cdecl __stdio_common_vsprintf(unsigned long long, char*, size_t, const char*, void*, va_list);
extern "C" int sub_140aa57b0(char* buf, int n, const char* fmt, ...) {
    va_list ap;
    va_start(ap, fmt);
    int r = __stdio_common_vsprintf(*crt_local_stdio_printf_options() | 1, buf, (size_t)n, fmt, 0, ap);
    va_end(ap);
    if (r < 0) r = -1;
    return r;
}
