// name: _snprintf_l  // src: GUESS (confidence: medium) (__stdio_common_vsprintf with a buffer size and a locale; negative results become -1)
// sub_1415acba8: _swprintf_p_l-style wrapper; forwards to __stdio_common_vsprintf and maps negative results to -1.
#include "skd_ints.h"
#include <stdarg.h>

// Opaque_1415acba8_Locale: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415acba8_Locale;

extern "C" unsigned __int64* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vsprintf(unsigned long long options, char* buffer, size_t count, const char* format, void* locale, char* arg);  // 1415a987c

#pragma optimize("s", on)  // the original built this one for size

// The inline list version the wrappers sit on: the options word, then the CRT core.
static inline int vsprintf_options_list(char* buffer, size_t count, const char* format, void* locale, char* list) {
    const int result = crt_stdio_common_vsprintf(*crt_local_stdio_printf_options(), buffer, count, format, locale, list);
    return result < 0 ? -1 : result;
}

// body: MUDCRAB (unmapped/support/StdioFormatNarrow_15ac604.cpp)
extern "C" int sub_1415acba8(char* Buffer, size_t BufferCount, const char* Format, Opaque_1415acba8_Locale* Locale, ...) {
    va_list args;
    va_start(args, Locale);
    const int result = vsprintf_options_list(Buffer, BufferCount, Format, Locale, args);
    va_end(args);
    return result;
}
