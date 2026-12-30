// name: _wprintf_p_l  // src: GUESS (confidence: high) (variadic Format, Locale, ... forwarding to __stdio_common_vfwprintf_s with stdout-style stream and o)
#include "skd_ints.h"
#include <stdarg.h>
// Variadic wrapper: __stdio_common_vfwprintf_s(*options, stdout, Format, Locale, va) -- wprintf_p_l.

// Opaque_1415aa2a8_Locale: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415aa2a8_Locale;

extern "C" void* crt_acrt_iob_func(unsigned int);  // 1415a9912
extern "C" unsigned __int64* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vfwprintf_s(unsigned long long options, void* stream, const wchar_t* format, void* locale, char* list);  // 1415b9d3c

#pragma optimize("s", on)  // the original built this one for size

// The inline list version the wrappers sit on: the options word, then the CRT core.
static inline int vfwprintf_options_list(void* stream, const wchar_t* format, void* locale, char* list) {
    return crt_stdio_common_vfwprintf_s(*crt_local_stdio_printf_options(), stream, format, locale, list);
}

// body: MUDCRAB (unmapped/support/StdioPrintWide_15a9ca8.cpp)
extern "C" int sub_1415aa2a8(wchar_t* Format /* src: GUESS (high) */, Opaque_1415aa2a8_Locale* Locale /* src: GUESS (high) */, ...) {
    va_list args;
    va_start(args, Locale);
    const int result = vfwprintf_options_list(crt_acrt_iob_func(1), Format, Locale, args);  // 1 = stdout
    va_end(args);
    return result;
}
