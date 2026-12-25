// name: vfwprintf_s  // src: GUESS (confidence: high) (fetches stdout via iob index 1, reads printf options word, forwards to common vfwprintf_s with null )
#include "skd_ints.h"
// sub_1415a9f6c: vfwprintf_s wrapper writing to stdout (iob 1) with null locale.

extern "C" void* crt_acrt_iob_func(unsigned int);  // 1415a9912
extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vfwprintf_s(unsigned long long options, void* stream, const wchar_t* format, void* locale, char* arglist);  // 1415b9d3c

extern "C" int sub_1415a9f6c(const wchar_t* Format /* src: GUESS (high) */, char* ArgList /* src: GUESS (high) */) {
    void* stream = crt_acrt_iob_func(1u);  // src: GUESS (medium) stdout stream, iob index 1
    u64* options_ptr = (u64*)crt_local_stdio_printf_options();  // src: GUESS (medium) pointer to format options word
    return crt_stdio_common_vfwprintf_s(*options_ptr, stream, Format, 0, ArgList);
}
