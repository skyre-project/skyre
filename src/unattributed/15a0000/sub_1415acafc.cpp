// name: _snprintf  // src: GUESS (confidence: medium) (variadic wrapper over __stdio_common_vsprintf_p with buffer and count; returns -1 on error, matching)
#include "skd_ints.h"
#include <stdarg.h>

// sub_1415acafc: printf-family wrapper -> __stdio_common_vsprintf_p(*opts, buf, count, fmt, NULL, va); negative -> -1

extern "C" unsigned __int64* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vsprintf_p(unsigned long long options, char* buf, size_t count, const char* fmt, void* locale, char* va);  // 1415b9d72

#pragma optimize("s", on)  // the original built this one for size

// The inline list version the wrappers sit on: the options word, then the CRT core.
static inline int vsprintf_p_options_list(char* buffer, size_t count, const char* format, void* locale, char* list) {
    const int result = crt_stdio_common_vsprintf_p(*crt_local_stdio_printf_options(), buffer, count, format, locale, list);
    return result < 0 ? -1 : result;
}

// body: MUDCRAB (unmapped/support/StdioFormatNarrow_15ac604.cpp)
extern "C" int sub_1415acafc(char* Buffer /* src: GUESS (medium) (destination buffer passed through to the callee) */, size_t BufferCount /* src: GUESS (medium) (buffer capacity forwarded as count) */, const char* Format /* src: GUESS (medium) (format string forwarded to the callee) */, ...) {
    va_list args;
    va_start(args, Format);
    const int result = vsprintf_p_options_list(Buffer, BufferCount, Format, nullptr, args);
    va_end(args);
    return result;
}
