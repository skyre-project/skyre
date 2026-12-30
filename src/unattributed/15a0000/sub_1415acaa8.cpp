// name: CRT_sprintf_p_Wrapper  // src: GUESS (confidence: medium) (forwards varargs to __stdio_common_vsprintf_p with option bits, maps negative result to -1)
#include "skd_ints.h"
#include <stdarg.h>

// sub_1415acaa8: swprintf_p-style wrapper; forwards varargs to __stdio_common_vsprintf_p, returns -1 on error.

// Opaque_1415acaa8_Locale: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415acaa8_Locale;

extern "C" unsigned __int64* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vsprintf_p(unsigned long long, char*, size_t, char*, void*, char*);  // 1415b9d72

#pragma optimize("s", on)  // the original built this one for size

// The inline list version the wrappers sit on: the options word, then the CRT core.
static inline int vsprintf_p_options_list(char* buffer, size_t count, char* format, void* locale, char* list) {
    const int result = crt_stdio_common_vsprintf_p(*crt_local_stdio_printf_options(), buffer, count, format, locale, list);
    return result < 0 ? -1 : result;
}

// body: MUDCRAB (unmapped/support/StdioFormatNarrow_15ac604.cpp)
extern "C" int sub_1415acaa8(char* Buffer, size_t BufferCount, char* Format, Opaque_1415acaa8_Locale* Locale, ...) {
    va_list args;
    va_start(args, Locale);
    const int result = vsprintf_p_options_list(Buffer, BufferCount, Format, Locale, args);
    va_end(args);
    return result;
}
