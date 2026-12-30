// name: swprintf  // src: GUESS (confidence: medium) (varargs wrapper passing a CRT options word to a stdio_common vswprintf-style callee; returns -1 on n)
#include <windows.h>
#include <stdarg.h>
#include <stddef.h>
#include "skd_ints.h"

extern "C" unsigned __int64* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vswprintf(unsigned long long, wchar_t*, size_t, const wchar_t*, void*, void*);  // 1415a9ba0

#pragma optimize("s", on)  // the original built this one for size

// The inline list version the wrappers sit on: the options word, then the CRT core.
static inline int vswprintf_options_list(wchar_t* buffer, size_t count, const wchar_t* format, void* locale, void* list) {
    const int result = crt_stdio_common_vswprintf(*crt_local_stdio_printf_options(), buffer, count, format, locale, list);
    return result < 0 ? -1 : result;
}

// body: MUDCRAB (unmapped/support/StdioFormatWide_15aa8d8.cpp)
extern "C" int sub_1415ab0c8(wchar_t* Buffer, size_t BufferCount, wchar_t* Format, ...) {
    va_list args;
    va_start(args, Format);
    const int result = vswprintf_options_list(Buffer, BufferCount, Format, nullptr, (void*)args);
    va_end(args);
    return result;
}
