// name: _wprintf_p_l  // src: GUESS (confidence: high) (variadic Format, Locale, ... forwarding to __stdio_common_vfwprintf_s with stdout-style stream and o)
#include "skd_ints.h"
// Variadic wrapper: __stdio_common_vfwprintf_s(*options, stdout, Format, Locale, va) -- wprintf_p_l.

// Opaque_1415aa2a8_Locale: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415aa2a8_Locale;

extern "C" void* crt_acrt_iob_func(unsigned int);  // 1415a9912
extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vfwprintf_s(unsigned long long opts, void* stream, const wchar_t* fmt, void* locale, char* va);  // 1415b9d3c: src: GUESS (medium) callee parameter names

extern "C" int sub_1415aa2a8(wchar_t* Format /* src: GUESS (high) */, Opaque_1415aa2a8_Locale* Locale /* src: GUESS (high) */, ...) {
    char* varargs = (char*)&Locale + 8;  // src: GUESS (medium) first vararg slot past Locale
    void* stream = crt_acrt_iob_func(1u);  // src: GUESS (medium) stdout-style stream from helper
    u64* options = (u64*)crt_local_stdio_printf_options();  // src: GUESS (medium) format options block
    return crt_stdio_common_vfwprintf_s(*options, stream, Format, Locale, varargs);
}
