// name: sprintf_s  // src: GUESS (confidence: high) (the C runtime's inline function: __stdio_common_vsprintf_s with the arguments of the call)
// The C runtime's sprintf_s: formats into a buffer and returns the length, or -1 if something went wrong.
#include <stdarg.h>
#include <stddef.h>
extern "C" unsigned long long* crt_local_stdio_printf_options(void);  // 1401188a0: __local_stdio_printf_options()
extern "C" __declspec(dllimport) int __cdecl __stdio_common_vsprintf_s(
    unsigned long long options, char* buf, unsigned long long cap, const char* fmt, void* locale, va_list args);

extern "C" int sub_140a95650(char* dst, size_t cap, const char* fmt, ...) {
    const char* f = fmt;
    va_list ap;
    va_start(ap, fmt);
    int r = __stdio_common_vsprintf_s(*crt_local_stdio_printf_options(), dst, cap, f, 0, ap);
    return r < 0 ? -1 : r;
}
