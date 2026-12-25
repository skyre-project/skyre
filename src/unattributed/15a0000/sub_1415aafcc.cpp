// name: __swprintf_l  // src: GUESS (confidence: high) (wide printf with locale, count -1, options from a getter, forwards to the stdio vswprintf helper)
#include "skd_ints.h"
// __swprintf_l: wide sprintf with locale, forwards to __stdio_common_vswprintf (count = -1)

// Opaque_1415aafcc_loc: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415aafcc_loc;

extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vswprintf(unsigned long long options, wchar_t* buffer, size_t count, const wchar_t* format, void* locale, char* arglist);  // 1415a9ba0

extern "C" int sub_1415aafcc(wchar_t* buf /* src: GUESS (high) */, const wchar_t* fmt /* src: GUESS (high) */, Opaque_1415aafcc_loc* loc /* src: GUESS (medium) */, ...) {
    char* arglist = (char*)&loc;  // src: GUESS (high) address of first variadic argument
    u64* options = (u64*)crt_local_stdio_printf_options();  // src: GUESS (medium)
    int written = crt_stdio_common_vswprintf(*options, buf, -1, fmt, loc, arglist);  // src: GUESS (medium)
    return written < 0 ? -1 : written;
}
