// name: _wprintf_p_l  // src: GUESS (confidence: medium) (variadic wide printf wrapper; takes locale, uses stdout stream and local stdio options, forwards to )
// _wprintf_p_l: wide printf-style output with explicit locale (stdout, __local_stdio_printf_options)
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "skd_ints.h"

// Opaque_1415abeb8_va: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415abeb8_va;

// Opaque_1415abeb8_locale: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415abeb8_locale;

extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" void* crt_acrt_iob_func(unsigned int);  // 1415a9912
extern "C" int crt_stdio_common_vfprintf(unsigned long long, void*, const wchar_t*, void*, char*);  // 1415a9918

extern "C" int sub_1415abeb8(const wchar_t* format, Opaque_1415abeb8_locale* locale, ...) {
    Opaque_1415abeb8_va* va = (Opaque_1415abeb8_va*)((char*)&locale + sizeof(void*));  // src: GUESS (high) first vararg slot past 'locale'
    void* stream = crt_acrt_iob_func(1u);  // src: GUESS (medium) handle for stdout (index 1)
    u64* opts = (u64*)crt_local_stdio_printf_options();  // src: GUESS (medium) pointer to local stdio printf options
    return crt_stdio_common_vfprintf(*opts, stream, format, locale, (char*)va);
}
