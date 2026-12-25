// name: _printf_l  // src: GUESS (confidence: medium) (fetches stdout, gets local stdio options, forwards to __stdio_common_vfprintf_s with a locale)
#include "skd_ints.h"

// Opaque_1415abf0c_va: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415abf0c_va;
// sub_1415abf0c: _wprintf_p_l-style variadic wrapper; forwards to __stdio_common_vfprintf_s on stdout.

// Opaque_1415abf0c_locale: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415abf0c_locale;

extern "C" void* crt_acrt_iob_func(unsigned int);  // 1415a9912
extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vfprintf_s(unsigned long long, void* file, char* format, void* locale, char* va);  // 1415b9d60

extern "C" int sub_1415abf0c(char* format /* src: GUESS (high) */, Opaque_1415abf0c_locale* locale /* src: GUESS (medium) */, ...) {
    Opaque_1415abf0c_va* va = (Opaque_1415abf0c_va*)((char*)&locale + sizeof(void*));  // varargs start after the last named parameter  // src: GUESS (high)
    void* stream = crt_acrt_iob_func(1);  // src: GUESS (medium)
    u64* options = (u64*)crt_local_stdio_printf_options();  // src: GUESS (low)
    return crt_stdio_common_vfprintf_s(*options, stream, format, locale, (char*)va);
}
