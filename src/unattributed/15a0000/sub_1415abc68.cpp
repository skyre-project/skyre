// name: VPrintf  // src: GUESS (confidence: medium) (Forwards format and va_list to vfprintf-style printing on stdout with null locale, matching a vprint)
// sub_1415abc68: printf-family wrapper; vfprintf_s to stdout with options from sub_1401188a0 and null locale.
#include <stdint.h>
#include <stddef.h>
#include "skd_ints.h"

extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" void* crt_acrt_iob_func(unsigned int);  // 1415a9912
extern "C" int crt_stdio_common_vfprintf_s(unsigned long long options, void* stream, const char* format, void* locale, char* arglist);  // 1415b9d60

extern "C" int sub_1415abc68(const char* Format /* src: GUESS (high) */, char* ArgList /* src: GUESS (high) */) {
    void* stream = crt_acrt_iob_func(1u);  // src: GUESS (medium) stdout handle from arg 1
    u64* optionsPtr = (u64*)crt_local_stdio_printf_options();  // src: GUESS (medium) pointer to printf options
    return crt_stdio_common_vfprintf_s(*optionsPtr, stream, Format, nullptr, ArgList);
}
