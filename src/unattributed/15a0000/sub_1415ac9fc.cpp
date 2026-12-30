// name: _sprintf_l  // src: GUESS (confidence: high) (UCRT-style wrapper: ORs a stdio options flag, passes count -1 and varargs to the vsprintf core)
#include "skd_ints.h"
#include <stdarg.h>
// _sprintf_l: formatted print into buffer with locale (varargs forwarded to __stdio_common_vsprintf)

// Opaque_1415ac9fc_Locale: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415ac9fc_Locale;

extern "C" unsigned __int64* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vsprintf(unsigned long long options, char* buf, size_t count, const char* fmt, void* locale, char* va);  // 1415a987c

#pragma optimize("s", on)  // the original built this one for size

// The inline list version the wrappers sit on: the options word, then the CRT core.
static inline int vsprintf_options1_list(char* buffer, size_t count, const char* format, void* locale, char* list) {
    const int result = crt_stdio_common_vsprintf(*crt_local_stdio_printf_options() | 1, buffer, count, format, locale, list);
    return result < 0 ? -1 : result;
}

// body: MUDCRAB (unmapped/support/StdioFormatNarrow_15ac604.cpp)
extern "C" int sub_1415ac9fc(char* Buffer /* src: GUESS (high) */, const char* Format /* src: GUESS (high) */, Opaque_1415ac9fc_Locale* Locale /* src: GUESS (high) */, ...) {
    va_list args;
    va_start(args, Locale);
    const int result = vsprintf_options1_list(Buffer, -1, Format, Locale, args);
    va_end(args);
    return result;
}
