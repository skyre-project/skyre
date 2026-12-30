// name: PrintfToStdout  // src: GUESS (confidence: medium) (variadic wrapper passing stdout stream and options to __stdio_common_vfprintf_s)
#include "skd_ints.h"
#include <stdarg.h>
// sub_1415abf60: printf-style wrapper to stdout via __stdio_common_vfprintf_s with options from sub_1401188a0

extern "C" void* crt_acrt_iob_func(unsigned int);  // 1415a9912
extern "C" unsigned __int64* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vfprintf_s(unsigned long long, void*, const char*, void*, char*);  // 1415b9d60

#pragma optimize("s", on)  // the original built this one for size

// The inline list version the wrappers sit on: the options word, then the CRT core.
static inline int vfprintf_s_options_list(void* stream, const char* format, void* locale, char* list) {
    return crt_stdio_common_vfprintf_s(*crt_local_stdio_printf_options(), stream, format, locale, list);
}

// body: MUDCRAB (unmapped/support/StdioPrintNarrow_15ab9a4.cpp)
extern "C" int sub_1415abf60(char* Format, ...) {
    va_list args;
    va_start(args, Format);
    const int result = vfprintf_s_options_list(crt_acrt_iob_func(1), Format, nullptr, args);
    va_end(args);
    return result;
}
