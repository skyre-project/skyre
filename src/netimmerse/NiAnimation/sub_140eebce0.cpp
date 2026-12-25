// name: SafeSprintf  // src: GUESS (confidence: medium) (wraps __stdio_common_vsprintf_s, always NUL-terminates buf, returns formatted length)
// sub_140eebce0 -- vsnprintf_s-style: int f(char* buf, size_t size, const char* fmt, ...); returns 1 for size 0,
// otherwise NUL-terminates buf[size-1] and returns the formatted length (or -1 on error).
#include <stdarg.h>
extern "C" unsigned long long* crt_local_stdio_printf_options();  // 1401188a0
extern "C" __declspec(dllimport) int __cdecl __stdio_common_vsprintf_s(unsigned long long opts, char* buf, unsigned long long sz,
                                                                       const char* fmt, void* locale, va_list ap);

extern "C" int sub_140eebce0(char* buf /* src: GUESS (high) destination buffer */, size_t size /* src: GUESS (high) buffer size */, const char* fmt /* src: GUESS (high) format string */, ...) {
    if (size == 0) return 1;
    const char* format = fmt;  // src: GUESS (high) copy of fmt passed to the formatter
    va_list ap;  // src: GUESS (high) variadic argument list
    va_start(ap, fmt);
    int formatted_len = __stdio_common_vsprintf_s(*crt_local_stdio_printf_options(), buf, size, format, 0, ap);  // src: GUESS (medium) result of vsprintf_s
    buf[size - 1] = 0;  // always NUL-terminate the destination
    if (formatted_len < 0) formatted_len = -1;
    va_end(ap);
    return formatted_len;  // src: GUESS (low)
}
