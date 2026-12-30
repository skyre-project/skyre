// name: printf  // src: GUESS (confidence: high) (variadic wrapper passing format and va_list to __stdio_common_vfprintf with stdout, the standard UCR)
// sub_1415ac008: printf-style wrapper -> __stdio_common_vfprintf_p(*options, stdout, fmt, NULL, va)
#include <windows.h>
#include <stdarg.h>
#include <stdint.h>
#include <stddef.h>
#include "skd_ints.h"

extern "C" unsigned __int64* crt_local_stdio_printf_options();  // 1401188a0
extern "C" void* crt_acrt_iob_func(unsigned int);  // 1415a9912
extern "C" int crt_stdio_common_vfprintf_p(unsigned long long, void*, const char*, void*, char*);  // 1415b9d66

#pragma optimize("s", on)  // the original built this one for size

// The inline list version the wrappers sit on: the options word, then the CRT core.
static inline int vfprintf_p_options_list(void* stream, const char* format, void* locale, char* list) {
    return crt_stdio_common_vfprintf_p(*crt_local_stdio_printf_options(), stream, format, locale, list);
}

// body: MUDCRAB (unmapped/support/StdioPrintNarrow_15ab9a4.cpp)
extern "C" int sub_1415ac008(char* Format, ...) {
    va_list args;
    va_start(args, Format);
    const int result = vfprintf_p_options_list(crt_acrt_iob_func(1), Format, nullptr, args);
    va_end(args);
    return result;
}
