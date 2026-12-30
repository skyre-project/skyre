// name: snprintf_wrapper  // src: GUESS (confidence: medium) (variadic args forwarded to vsprintf-style core with buffer and count, returns -1 on error)
#include "skd_ints.h"
#include <stdarg.h>

// sub_1415acbfc: _sprintf_p-style wrapper; forwards to __stdio_common_vsprintf, returns -1 on error

extern "C" unsigned __int64* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vsprintf(unsigned long long options, char* buf, size_t count, const char* fmt, void* locale, char* va);  // 1415a987c

#pragma optimize("s", on)  // the original built this one for size

// The inline list version the wrappers sit on: the options word, then the CRT core.
static inline int vsprintf_options_list(char* buffer, size_t count, const char* format, void* locale, char* list) {
    const int result = crt_stdio_common_vsprintf(*crt_local_stdio_printf_options(), buffer, count, format, locale, list);
    return result < 0 ? -1 : result;
}

// body: MUDCRAB (unmapped/support/StdioFormatNarrow_15ac604.cpp)
extern "C" int sub_1415acbfc(char* Buffer /* src: GUESS (medium) */, size_t BufferCount /* src: GUESS (medium) */, const char* Format /* src: GUESS (medium) */, ...) {
    va_list args;
    va_start(args, Format);
    const int result = vsprintf_options_list(Buffer, BufferCount, Format, nullptr, args);
    va_end(args);
    return result;
}
