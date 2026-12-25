// name: vfprintf_s  // src: GUESS (confidence: high) (__stdio_common_vfprintf_s with the default options and no locale)
// __stdio_common_vfprintf_s wrapper: options from sub_1401188a0(), null locale, forwards va_list.
#include "skd_ints.h"

// Opaque_1415aba88_arglist: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415aba88_arglist;

extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vfprintf_s(unsigned long long options, void* stream, const char* format, void* locale, void* arglist);  // 1415b9d60

extern "C" int sub_1415aba88(void* stream /* src: GUESS (medium) */, const char* format /* src: GUESS (medium) */, Opaque_1415aba88_arglist* arglist /* src: GUESS (medium) */) {
    u64* options_ptr = (u64*)crt_local_stdio_printf_options();  // src: GUESS (medium)
    return crt_stdio_common_vfprintf_s(*options_ptr, stream, format, nullptr, arglist);
}
