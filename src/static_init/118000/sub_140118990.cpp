// name: sprintf_s  // src: GUESS (confidence: high) (variadic wrapper forwarding to __stdio_common_vsprintf_s with printf options, clamping negatives to )
// sub_140118990 -- CRT sprintf_s / swprintf_s (char flavour): vsprintf_s through the UCRT
// common entry with the shared printf-options word; negative results are normalised to -1.
#include <stdarg.h>
extern "C" unsigned long long* crt_local_stdio_printf_options(void);  // 1401188a0: __local_stdio_printf_options()
extern "C" __declspec(dllimport) int __cdecl __stdio_common_vsprintf_s(
    unsigned long long options, char* buf, unsigned long long cap, const char* fmt, void* locale, va_list args);

extern "C" int sub_140118990(char* dst, size_t cap, const char* fmt, ...) {
    const char* f = fmt;
    va_list ap;
    va_start(ap, fmt);
    int r = __stdio_common_vsprintf_s(*crt_local_stdio_printf_options(), dst, cap, f, 0, ap);
    return r < 0 ? -1 : r;
}
