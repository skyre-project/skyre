// name: _vfprintf_p_l  // src: GUESS (confidence: high) (__stdio_common_vfprintf_p with the default options)
// sub_1415abacc: forwards to __stdio_common_vfprintf_p using the options word from sub_1401188a0().
#include "skd_ints.h"

// Opaque_1415abacc_arglist: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415abacc_arglist;

// Opaque_1415abacc_locale: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415abacc_locale;

extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vfprintf_p(unsigned long long options, void* stream, const char* format, void* locale, void* arglist);  // 1415b9d66

extern "C" int sub_1415abacc(void* stream /* src: GUESS (high) */, const char* format /* src: GUESS (high) */, Opaque_1415abacc_locale* locale /* src: GUESS (high) */, Opaque_1415abacc_arglist* arglist /* src: GUESS (high) */) {
    u64* optionsPtr = (u64*)crt_local_stdio_printf_options();  // src: GUESS (medium)
    return crt_stdio_common_vfprintf_p(*optionsPtr, stream, format, locale, arglist);
}
