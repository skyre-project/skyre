// name: sprintf  // src: CRT_LIB (calls __stdio_common_vsprintf with the legacy option and no size limit)
// sub_140226ba0 -- CRT sprintf (unbounded): vsprintf through the UCRT common entry with the shared
// printf-options word OR 1 (legacy), buffer size -1; a negative result is normalised to -1.
#include <stdarg.h>
extern "C" unsigned long long* crt_local_stdio_printf_options(void);  // 1401188a0: __local_stdio_printf_options()
extern "C" __declspec(dllimport) int __cdecl __stdio_common_vsprintf(
    unsigned long long options, char* buf, unsigned long long cap, const char* fmt, void* locale, va_list args);

extern "C" int sub_140226ba0(char* dst, const char* fmt, ...) {
    const char* f = fmt;
    va_list ap;
    va_start(ap, fmt);
    int r = __stdio_common_vsprintf(*crt_local_stdio_printf_options() | 1, dst, (unsigned long long)-1, f, 0, ap);
    return r < 0 ? -1 : r;
}
