// name: swprintf_wrapper  // src: GUESS (confidence: low) (varargs wrapper forwarding a wide format string and buffer to a common vswprintf routine; FID hint n)
#include "skd_ints.h"
#include <stdarg.h>
// FID_conflict:_sprintf_p: swprintf-style wrapper over _stdio_common_vswprintf with default options

extern "C" unsigned __int64* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vswprintf(unsigned long long opts, wchar_t* buf, size_t count, const wchar_t* fmt, void* locale, char* va);  // 1415a9ba0


#pragma optimize("s", on)  // the original built this one for size

// The inline list version the wrappers sit on: the options word, then the CRT core.
static inline int vswprintf_options_list(wchar_t* buffer, size_t count, const wchar_t* format, void* locale, char* list) {
    const int result = crt_stdio_common_vswprintf(*crt_local_stdio_printf_options(), buffer, count, format, locale, list);
    return result < 0 ? -1 : result;
}

// body: MUDCRAB (unmapped/support/StdioFormatWideCopy_15aab94.cpp)
extern "C" int sub_1415ab2c0(wchar_t* Buffer, size_t BufferCount, const wchar_t* Format, ...) {
    va_list args;
    va_start(args, Format);
    const int result = vswprintf_options_list(Buffer, BufferCount, Format, nullptr, args);
    va_end(args);
    return result;
}
