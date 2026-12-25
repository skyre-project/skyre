// name: vprintf  // src: GUESS (confidence: medium) (takes format and va_list, forwards to __stdio_common_vfprintf_p on stdout)
#include "skd_ints.h"
// sub_1415abd14: printf-style wrapper over __stdio_common_vfprintf_p(stdout, fmt, va_list)

extern "C" void* crt_acrt_iob_func(unsigned int);  // 1415a9912
extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vfprintf_p(unsigned long long options, void* stream, const char* fmt, void* locale, char* ap);  // 1415b9d66

extern "C" int sub_1415abd14(const char* Format /* src: GUESS (high) (passed as fmt to the stdio printf core) */, char* ArgList /* src: GUESS (medium) (va_list forwarded unchanged) */) {
    void* stream = crt_acrt_iob_func(1u);  // src: GUESS (high) (stdout handle, index 1)
    u64* printfOptions = (u64*)crt_local_stdio_printf_options();  // src: GUESS (medium) (options word getter)
    return crt_stdio_common_vfprintf_p(*printfOptions, stream, Format, nullptr, ArgList);
}
