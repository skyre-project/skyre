// name: vwprintf  // src: GUESS (confidence: high) (calls __acrt_iob_func1 for stdout and the CRT printf-options getter, then forwards to __stdio_common)
// Wide printf to stdout with options from the CRT options getter; forwards the va_list.
#include <stdint.h>
#include <stddef.h>
#include "skd_ints.h"

extern "C" void* crt_acrt_iob_func(unsigned int);  // 1415a9912
extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vfwprintf_p_b9d42(unsigned long long, void*, const wchar_t*, void*, char*);  // 1415b9d42

extern "C" int sub_1415aa018(wchar_t* Format /* src: GUESS (high) */, char* ArgList /* src: GUESS (high) */) {
    void* stream = crt_acrt_iob_func(1u);  // src: GUESS (medium) (argument 1u, passed as the output target)
    u64* options = (u64*)crt_local_stdio_printf_options();  // src: GUESS (medium) (CRT options getter result)
    return crt_stdio_common_vfwprintf_p_b9d42(*options, stream, Format, nullptr, ArgList);
}
