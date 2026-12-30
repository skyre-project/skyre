// name: wscanf_s  // src: GUESS (confidence: high) (variadic wrapper passes stdin and options|1 to __stdio_common_vfwscanf, the secure scanf pattern)
// sub_1415aa884: variadic wscanf_s wrapper -> __stdio_common_vfwscanf(stdin, options)
#include <windows.h>
#include <stdarg.h>
#include <stdint.h>
#include <stddef.h>
#include "skd_ints.h"

extern "C" void* crt_acrt_iob_func(unsigned int);  // 1415a9912
extern "C" unsigned __int64* crt_local_stdio_scanf_options();  // 1402d6b10
extern "C" int crt_stdio_common_vfwscanf(unsigned long long options, void* stream, const wchar_t* format, void* locale, void* arglist);  // 1415b9d48

#pragma optimize("s", on)  // the original built this one for size

// The inline list version the wrappers sit on: the options word, then the CRT core.
static inline int vfwscanf_options1_list(void* stream, const wchar_t* format, void* locale, void* list) {
    return crt_stdio_common_vfwscanf(*crt_local_stdio_scanf_options() | 1, stream, format, locale, list);
}

// body: MUDCRAB (unmapped/support/StdioScanWideStream_15aa3f8.cpp)
extern "C" int sub_1415aa884(wchar_t* Format, ...) {
    va_list args;
    va_start(args, Format);
    const int result = vfwscanf_options1_list(crt_acrt_iob_func(0), Format, nullptr, (void*)args);
    va_end(args);
    return result;
}
