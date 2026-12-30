// name: _snwprintf_s  // src: GUESS (confidence: high) (variadic wide-char snprintf_s wrapper forwarding to _stdio_common_vsnwprintf_s with CRT options)
#include "skd_ints.h"
#include <stdarg.h>
// sub_1415ab3cc: variadic snprintf_s wrapper; forwards to _stdio_common_vsnwprintf_s with options from the CRT options getter, returns -1 on error.

extern "C" unsigned __int64* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vsnwprintf_s(unsigned long long options, wchar_t* buf, size_t bufCount, size_t maxCount, const wchar_t* fmt, void* locale, char* va);  // 1415b9d54

#pragma optimize("s", on)  // the original built this one for size

// The inline list version the wrappers sit on: the options word, then the CRT core.
static inline int vsnwprintf_s_options_list(wchar_t* buffer, size_t count, size_t maxCount, const wchar_t* format, void* locale, char* list) {
    const int result = crt_stdio_common_vsnwprintf_s(*crt_local_stdio_printf_options(), buffer, count, maxCount, format, locale, list);
    return result < 0 ? -1 : result;
}

// body: MUDCRAB (unmapped/support/StdioFormatWide_15aa8d8.cpp)
extern "C" int sub_1415ab3cc(wchar_t* Buffer /* src: GUESS (high) */, size_t BufferCount /* src: GUESS (high) */, size_t MaxCount /* src: GUESS (high) */, const wchar_t* Format /* src: GUESS (high) */, ...) {
    va_list args;
    va_start(args, Format);
    const int result = vsnwprintf_s_options_list(Buffer, BufferCount, MaxCount, Format, nullptr, args);
    va_end(args);
    return result;
}
