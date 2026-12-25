// name: __vfprintf_p_wrapper  // src: GUESS (confidence: medium) (variadic wrapper forwarding stream, format, locale and an options word to a stdio common vfprintf_p )
#include "skd_ints.h"
// sub_1415abe30: _vfprintf_p-style wrapper (stream, format, locale, ...) -> _stdio_common_vfprintf_p(*opts(), ...)

// Opaque_1415abe30_locale: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415abe30_locale;

extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vfprintf_p(unsigned long long, void*, const char*, void*, char*);  // 1415b9d66

extern "C" int sub_1415abe30(void* stream, const char* format, Opaque_1415abe30_locale* locale, ...) {
    char* args = (char*)&locale + 8;  // src: GUESS (medium) variadic argument cursor just past 'locale'
    u64* options_ptr = (u64*)crt_local_stdio_printf_options();  // src: GUESS (medium) pointer to the stdio options word
    return crt_stdio_common_vfprintf_p(*options_ptr, stream, format, locale, args);
}
