// name: printf_p  // src: GUESS (confidence: high) (variadic wrapper fetches stdout via index 1, reads a static options word, and forwards to the va_lis)
#include <windows.h>
#include <stdarg.h>
#include "skd_ints.h"

extern "C" void* crt_acrt_iob_func(unsigned int idx);  // 1415a9912
extern "C" unsigned __int64* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vfprintf_p(unsigned long long opts, void* stream, void* fmt, void* locale, va_list ap);  // 1415b9d66

// Variadic printf_p-style wrapper: forwards to __stdio_common_vfprintf_p with stdout and the options word.
#pragma optimize("s", on)  // the original built this one for size

// The inline list version the wrappers sit on: the options word, then the CRT core.
static inline int vfprintf_p_options_list(void* stream, void* format, void* locale, va_list list) {
    return crt_stdio_common_vfprintf_p(*crt_local_stdio_printf_options(), stream, format, locale, list);
}

// body: MUDCRAB (unmapped/support/StdioPrintNarrow_15ab9a4.cpp)
extern "C" int sub_1415abfb4(void* fmt /* src: GUESS (high) */, void* locale /* src: GUESS (high) */, ...) {
    va_list args;
    va_start(args, locale);
    const int result = vfprintf_p_options_list(crt_acrt_iob_func(1), fmt, locale, args);
    va_end(args);
    return result;
}
