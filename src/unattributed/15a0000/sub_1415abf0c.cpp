// name: _printf_l  // src: GUESS (confidence: medium) (fetches stdout, gets local stdio options, forwards to __stdio_common_vfprintf_s with a locale)
#include "skd_ints.h"
#include <stdarg.h>

// sub_1415abf0c: _wprintf_p_l-style variadic wrapper; forwards to __stdio_common_vfprintf_s on stdout.

// Opaque_1415abf0c_locale: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415abf0c_locale;

extern "C" void* crt_acrt_iob_func(unsigned int);  // 1415a9912
extern "C" unsigned __int64* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vfprintf_s(unsigned long long, void* file, char* format, void* locale, char* va);  // 1415b9d60

#pragma optimize("s", on)  // the original built this one for size

// The inline list version the wrappers sit on: the options word, then the CRT core.
static inline int vfprintf_s_options_list(void* stream, char* format, void* locale, char* list) {
    return crt_stdio_common_vfprintf_s(*crt_local_stdio_printf_options(), stream, format, locale, list);
}

// body: MUDCRAB (unmapped/support/StdioPrintNarrow_15ab9a4.cpp)
extern "C" int sub_1415abf0c(char* format /* src: GUESS (high) */, Opaque_1415abf0c_locale* locale /* src: GUESS (medium) */, ...) {
    va_list args;
    va_start(args, locale);
    const int result = vfprintf_s_options_list(crt_acrt_iob_func(1), format, locale, args);
    va_end(args);
    return result;
}
