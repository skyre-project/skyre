// name: _fprintf_l  // src: GUESS (confidence: medium) (variadic wrapper taking stream, format, locale, then forwarding to __stdio_common_vfprintf with CRT )
#include "skd_ints.h"

// Opaque_1415abd64_va: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415abd64_va;
// sub_1415abd64: variadic wrapper -> __stdio_common_vfprintf(*sub_1401188a0(), stream, format, locale, va)

// Opaque_1415abd64_locale: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415abd64_locale;

extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vfprintf(unsigned long long, void*, const char*, void*, char*);  // 1415a9918

extern "C" int sub_1415abd64(void* stream /* src: GUESS (medium) */, const char* format /* src: GUESS (medium) */, Opaque_1415abd64_locale* locale /* src: GUESS (medium) */, ...) {
    Opaque_1415abd64_va* va = (Opaque_1415abd64_va*)((char*)&locale + 8);  // va_list start: first variadic slot after locale  // src: GUESS (medium)
    u64* options = (u64*)crt_local_stdio_printf_options();  // CRT options slot  // src: GUESS (low)
    return crt_stdio_common_vfprintf(*options, stream, format, locale, (char*)va);
}
