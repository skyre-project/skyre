// name: scanf  // src: GUESS (confidence: high) (variadic wrapper forwarding format and va_list to __stdio_common_vfscanf on stdin)
#include "skd_ints.h"
#include <stdarg.h>

// wrapper: __stdio_common_vfwscanf(*options, stdin, Format, NULL, va) (variadic scanf family)

extern "C" void* crt_acrt_iob_func(int);  // 1415a9912
extern "C" unsigned __int64* crt_local_stdio_scanf_options();  // 1402d6b10
extern "C" int crt_stdio_common_vfscanf(unsigned long long options, void* stream, const wchar_t* format, void* locale, char* va);  // 1415b9d6c

#pragma optimize("s", on)  // the original built this one for size

// The inline list version the wrappers sit on: the options word, then the CRT core.
static inline int vfwscanf_options_list(void* stream, const wchar_t* format, void* locale, char* list) {
    return crt_stdio_common_vfscanf(*crt_local_stdio_scanf_options(), stream, format, locale, list);
}

// body: MUDCRAB (unmapped/support/StdioScanWideStream_15aa3f8.cpp)
extern "C" int sub_1415ac444(const wchar_t* Format /* src: GUESS (high) */, ...) {
    va_list args;
    va_start(args, Format);
    const int result = vfwscanf_options_list(crt_acrt_iob_func(0), Format, nullptr, args);
    va_end(args);
    return result;
}
