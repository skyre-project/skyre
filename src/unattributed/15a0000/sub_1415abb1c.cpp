// name: _vfprintf_p  // src: GUESS (confidence: medium) (forwards stream, format, and va_list to __stdio_common_vfprintf_p with a null locale; a CRT printf-f)
// sub_1415abb1c: thin wrapper calling __stdio_common_vfprintf_p with options from sub_1401188a0 and a null locale.
#include <stdint.h>
#include "skd_ints.h"

// Opaque_1415abb1c_arglist: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415abb1c_arglist;

extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vfprintf_p(unsigned long long options, void* stream, const char* format, void* locale, void* arglist);  // 1415b9d66
extern "C" int sub_1415abb1c(void* stream /* src: GUESS (medium) */, const char* format /* src: GUESS (medium) */, Opaque_1415abb1c_arglist* arglist /* src: GUESS (medium) */) {
    u64* optionsPtr = (u64*)crt_local_stdio_printf_options();  // src: GUESS (medium) options block returned by callee
    return crt_stdio_common_vfprintf_p(*optionsPtr, stream, format, nullptr, arglist);
}
