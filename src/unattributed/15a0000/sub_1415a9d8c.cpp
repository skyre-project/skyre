// name: vfwprintf_s  // src: GUESS (confidence: high) (__stdio_common_vfwprintf_s with the default options and no locale)
// sub_1415a9d8c: thin wrapper over __stdio_common_vfwprintf_s (options from sub_1401188a0, null locale)
#include "skd_ints.h"

extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vfwprintf_s(unsigned long long options, void* stream, const wchar_t* format, void* locale, char* arglist);  // 1415b9d3c

extern "C" int sub_1415a9d8c(void* Stream /* src: GUESS (medium) */, wchar_t* Format /* src: GUESS (medium) */, char* ArgList /* src: GUESS (medium) */) {
    u64* optionsPtr = (u64*)crt_local_stdio_printf_options();  // src: GUESS (medium) (pointer to CRT format options)
    return crt_stdio_common_vfwprintf_s(*optionsPtr, Stream, Format, nullptr, ArgList);
}
