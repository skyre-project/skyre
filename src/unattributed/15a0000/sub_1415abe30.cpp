// name: __vfprintf_p_wrapper  // src: GUESS (confidence: medium) (variadic wrapper forwarding stream, format, locale and an options word to a stdio common vfprintf_p )
#include "skd_ints.h"
#include <stdarg.h>
// sub_1415abe30: _vfprintf_p-style wrapper (stream, format, locale, ...) -> _stdio_common_vfprintf_p(*opts(), ...)

// Opaque_1415abe30_locale: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415abe30_locale;

extern "C" unsigned __int64* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vfprintf_p(unsigned long long, void*, const char*, void*, char*);  // 1415b9d66

#pragma optimize("s", on)  // the original built this one for size

// The inline list version the wrappers sit on: the options word, then the CRT core.
static inline int vfprintf_p_options_list(void* stream, const char* format, void* locale, char* list) {
    return crt_stdio_common_vfprintf_p(*crt_local_stdio_printf_options(), stream, format, locale, list);
}

// body: MUDCRAB (unmapped/support/StdioPrintNarrow_15ab9a4.cpp)
extern "C" int sub_1415abe30(void* stream, const char* format, Opaque_1415abe30_locale* locale, ...) {
    va_list args;
    va_start(args, locale);
    const int result = vfprintf_p_options_list(stream, format, locale, args);
    va_end(args);
    return result;
}
