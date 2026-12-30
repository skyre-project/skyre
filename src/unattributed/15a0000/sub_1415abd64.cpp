// name: _fprintf_l  // src: GUESS (confidence: medium) (variadic wrapper taking stream, format, locale, then forwarding to __stdio_common_vfprintf with CRT )
#include "skd_ints.h"
#include <stdarg.h>

// sub_1415abd64: variadic wrapper -> __stdio_common_vfprintf(*sub_1401188a0(), stream, format, locale, va)

// Opaque_1415abd64_locale: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415abd64_locale;

extern "C" unsigned __int64* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vfprintf(unsigned long long, void*, const char*, void*, char*);  // 1415a9918

#pragma optimize("s", on)  // the original built this one for size

// The inline list version the wrappers sit on: the options word, then the CRT core.
static inline int vfprintf_options_list(void* stream, const char* format, void* locale, char* list) {
    return crt_stdio_common_vfprintf(*crt_local_stdio_printf_options(), stream, format, locale, list);
}

// body: MUDCRAB (unmapped/support/StdioPrintNarrow_15ab9a4.cpp)
extern "C" int sub_1415abd64(void* stream /* src: GUESS (medium) */, const char* format /* src: GUESS (medium) */, Opaque_1415abd64_locale* locale /* src: GUESS (medium) */, ...) {
    va_list args;
    va_start(args, locale);
    const int result = vfprintf_options_list(stream, format, locale, args);
    va_end(args);
    return result;
}
