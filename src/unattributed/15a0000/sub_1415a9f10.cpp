// name: _vfwprintf_s_l  // src: GUESS (confidence: medium) (fetches stdout via iob1, reads CRT options word, forwards fmt/locale/arglist to the wide printf core)
#include "skd_ints.h"

// Opaque_1415a9f10_arglist: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415a9f10_arglist;
// sub_1415a9f10: vfwprintf_s wrapper using stdout (iob 1) and the CRT options word

// Opaque_1415a9f10_locale: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415a9f10_locale;

extern "C" void* crt_acrt_iob_func(unsigned int);  // 1415a9912
extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vfwprintf_s(unsigned long long, void*, const wchar_t*, void*, void*);  // 1415b9d3c

extern "C" int sub_1415a9f10(const wchar_t* fmt /* src: GUESS (high) */, Opaque_1415a9f10_locale* locale /* src: GUESS (medium) */, Opaque_1415a9f10_arglist* arglist /* src: GUESS (medium) */) {
    void* stream = crt_acrt_iob_func(1);  // src: GUESS (high) stdout is iob 1
    u64* opt = (u64*)crt_local_stdio_printf_options();  // src: GUESS (medium) CRT options word
    return crt_stdio_common_vfwprintf_s(*opt, stream, fmt, locale, arglist);
}
