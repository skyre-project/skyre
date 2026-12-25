// name: _wscanf_s_l  // src: GUESS (confidence: high) (wide-char format and varargs forward to __stdio_common_vfwscanf with stdin and options|1, the MSVC s)
#include "skd_ints.h"

// Opaque_1415aa830_va: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415aa830_va;
// sub_1415aa830: _scanf_s_l wrapper; forwards to __stdio_common_vfwscanf(options|1, stdin, fmt, locale, va).

// Opaque_1415aa830_Locale: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415aa830_Locale;

extern "C" void* crt_acrt_iob_func(int);  // 1415a9912
extern "C" void* crt_local_stdio_scanf_options();  // 1402d6b10
extern "C" int crt_stdio_common_vfwscanf(unsigned long long, void*, const wchar_t*, void*, char*);  // 1415b9d48

extern "C" int sub_1415aa830(wchar_t* Format /* src: GUESS (high) (wide format string forwarded to scanf core) */, Opaque_1415aa830_Locale* Locale /* src: GUESS (medium) (locale argument forwarded unchanged) */, ...) {
    Opaque_1415aa830_va* va = (Opaque_1415aa830_va*)((char*)&Locale + 8);  // src: GUESS (high) (varargs start after Locale)
    void* stdinStream = crt_acrt_iob_func(0);  // src: GUESS (medium) (stdin accessor, arg 0)
    u64* optionsPtr = (u64*)crt_local_stdio_scanf_options();  // src: GUESS (medium) (global options block)
    return crt_stdio_common_vfwscanf(*optionsPtr | 1ULL, stdinStream, Format, Locale, (char*)va);
}
