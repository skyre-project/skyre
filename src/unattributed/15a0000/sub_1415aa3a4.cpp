// name: WidePrintf  // src: GUESS (confidence: medium) (variadic wrapper forwarding a wide format string and va_list to __stdio_common_vfwprintf_p on stdout)
#include "skd_ints.h"
#include <stdarg.h>
// Variadic wide printf to stdout: __stdio_common_vfwprintf_p(*opts(), stdout, fmt, NULL, va).

extern "C" void* crt_acrt_iob_func(unsigned int);  // 1415a9912
extern "C" unsigned __int64* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vfwprintf_p_b9d42(unsigned long long options, void* stream, const wchar_t* format, void* locale, char* list);  // 1415b9d42

#pragma optimize("s", on)  // the original built this one for size

// The inline list version the wrappers sit on: the options word, then the CRT core.
static inline int vfwprintf_options_list(void* stream, const wchar_t* format, void* locale, char* list) {
    return crt_stdio_common_vfwprintf_p_b9d42(*crt_local_stdio_printf_options(), stream, format, locale, list);
}

// body: MUDCRAB (unmapped/support/StdioPrintWide_15a9ca8.cpp)
extern "C" int sub_1415aa3a4(const wchar_t* fmt, ...) {
    va_list args;
    va_start(args, fmt);
    const int result = vfwprintf_options_list(crt_acrt_iob_func(1), fmt, nullptr, args);  // 1 = stdout
    va_end(args);
    return result;
}
