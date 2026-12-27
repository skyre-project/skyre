// name: _vsnprintf_c_l  // src: GUESS (confidence: high) (forwards to __stdio_common_vsprintf_p, negative result mapped to -1)
#include "skd_ints.h"

// Opaque_1415ac668_arglist: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415ac668_arglist;

// Opaque_1415ac668_locale: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415ac668_locale;

extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vsprintf_p(unsigned long long options, char* buffer, size_t count, const char* format, void* locale, void* arglist);  // 1415b9d72

// _vsnprintf_c_l wrapper: forwards to __stdio_common_vsprintf_p, maps negative result to -1
#pragma optimize("s", on)  // this source file of the original was built for size
extern "C" int sub_1415ac668(char* buffer /* src: GUESS (medium) */, size_t count /* src: GUESS (medium) */, const char* format /* src: GUESS (medium) */, Opaque_1415ac668_locale* locale /* src: GUESS (medium) */, Opaque_1415ac668_arglist* arglist /* src: GUESS (medium) */) {
    u64* opts = (u64*)crt_local_stdio_printf_options();  // src: GUESS (medium) options block returned by the CRT getter
    int result = crt_stdio_common_vsprintf_p(*opts, buffer, count, format, locale, arglist);  // src: GUESS (high) vsprintf result
    if (result < 0)
        return -1;
    return result;
}
