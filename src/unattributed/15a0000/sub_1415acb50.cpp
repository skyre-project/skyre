// name: _snprintf_l  // src: GUESS (confidence: medium) (variadic wrapper taking buffer, count, format, locale; forwards to vsprintf core with options|1, ret)
// sub_1415acb50: _snwprintf_l wrapper -- forwards to __stdio_common_vsprintf with options|1, returns -1 on error
#include <windows.h>
#include <stdarg.h>
#include "skd_ints.h"

// Opaque_1415acb50_Locale: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415acb50_Locale;

extern "C" unsigned __int64* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vsprintf(unsigned long long opts, char* buf, size_t n, char* fmt, void* locale, char* va);  // 1415a987c

#pragma optimize("s", on)  // the original built this one for size

// The inline list version the wrappers sit on: the options word, then the CRT core.
static inline int vsprintf_options1_list(char* buffer, size_t count, char* format, void* locale, char* list) {
    const int result = crt_stdio_common_vsprintf(*crt_local_stdio_printf_options() | 1, buffer, count, format, locale, list);
    return result < 0 ? -1 : result;
}

// body: MUDCRAB (unmapped/support/StdioFormatNarrow_15ac604.cpp)
extern "C" int sub_1415acb50(char* Buffer, size_t BufferCount, char* Format, Opaque_1415acb50_Locale* Locale, ...) {
    va_list args;
    va_start(args, Locale);
    const int result = vsprintf_options1_list(Buffer, BufferCount, Format, Locale, args);
    va_end(args);
    return result;
}
