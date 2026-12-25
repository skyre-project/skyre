// name: vwprintf  // src: GUESS (confidence: medium) (Passes stdout _acrt_iob_func1, the format and va_list to the UCRT printf core; this is the wide stdo)
#include "skd_ints.h"
// sub_1415a9ec0: vfwprintf to stdout (_acrt_iob_func(1)) with options from sub_1401188a0, NULL locale.

extern "C" void* crt_acrt_iob_func(unsigned int);  // 1415a9912
extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vfwprintf(unsigned long long, void*, const wchar_t*, void*, char*);  // 1415b9d36

extern "C" int sub_1415a9ec0(const wchar_t* Format /* src: GUESS (high) */, char* ArgList /* src: GUESS (high) */) {
    void* stdoutStream = crt_acrt_iob_func(1);  // src: GUESS (high) _acrt_iob_func(1) is stdout
    u64* options = (u64*)crt_local_stdio_printf_options();  // src: GUESS (medium) printf option bits
    return crt_stdio_common_vfwprintf(*options, stdoutStream, Format, 0, ArgList);
}
