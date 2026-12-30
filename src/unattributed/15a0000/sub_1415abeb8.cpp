// name: _wprintf_p_l  // src: GUESS (confidence: medium) (variadic wide printf wrapper; takes locale, uses stdout stream and local stdio options, forwards to )
// _wprintf_p_l: wide printf-style output with explicit locale (stdout, __local_stdio_printf_options)
#include <windows.h>
#include <stdarg.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "skd_ints.h"

// Opaque_1415abeb8_locale: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415abeb8_locale;

extern "C" unsigned __int64* crt_local_stdio_printf_options();  // 1401188a0
extern "C" void* crt_acrt_iob_func(unsigned int);  // 1415a9912
extern "C" int crt_stdio_common_vfprintf(unsigned long long, void*, const wchar_t*, void*, char*);  // 1415a9918

#pragma optimize("s", on)  // the original built this one for size

// The inline list version the wrappers sit on: the options word, then the CRT core.
static inline int vfprintf_options_list(void* stream, const wchar_t* format, void* locale, char* list) {
    return crt_stdio_common_vfprintf(*crt_local_stdio_printf_options(), stream, format, locale, list);
}

// body: MUDCRAB (unmapped/support/StdioPrintNarrow_15ab9a4.cpp)
extern "C" int sub_1415abeb8(const wchar_t* format, Opaque_1415abeb8_locale* locale, ...) {
    va_list args;
    va_start(args, locale);
    const int result = vfprintf_options_list(crt_acrt_iob_func(1), format, locale, args);
    va_end(args);
    return result;
}
