// name: _snprintf_s  // src: GUESS (confidence: high) (variadic wrapper forwarding va_list to __stdio_common vsnprintf_s, returns -1 on error)
#include "skd_ints.h"
#include <stdarg.h>

// FID_conflict:_snprintf_s wrapper over __stdio_common_vsnprintf_s; returns -1 on error.

extern "C" unsigned __int64* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vsnprintf_s(unsigned long long options, char* buffer, size_t bufferCount, size_t maxCount, char* format, void* locale, char* arglist);  // 1415a9ab6

#pragma optimize("s", on)  // the original built this one for size

// The inline list version the wrappers sit on: the options word, then the CRT core.
static inline int vsnprintf_s_options_list(char* buffer, size_t count, size_t maxCount, char* format, void* locale, char* list) {
    const int result = crt_stdio_common_vsnprintf_s(*crt_local_stdio_printf_options(), buffer, count, maxCount, format, locale, list);
    return result < 0 ? -1 : result;
}

// body: MUDCRAB (unmapped/support/StdioFormatNarrow_15ac604.cpp)
extern "C" int sub_1415accb0(char* Buffer, size_t BufferCount, size_t MaxCount, char* Format, ...) {
    va_list args;
    va_start(args, Format);
    const int result = vsnprintf_s_options_list(Buffer, BufferCount, MaxCount, Format, nullptr, args);
    va_end(args);
    return result;
}
