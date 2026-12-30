// name: scanf  // src: GUESS (confidence: high) (variadic wrapper forwarding Format and varargs to __stdio_common_vfscanf on stdin, matching UCRT sca)
// wscanf_s-style variadic wrapper: forwards to __stdio_common_vfscanf on stdin with options from sub_1402d6b10.
#include <windows.h>
#include <stdarg.h>
#include "skd_ints.h"

extern "C" unsigned __int64* crt_local_stdio_scanf_options();  // 1402d6b10
extern "C" void* crt_acrt_iob_func(unsigned int);  // 1415a9912
extern "C" int crt_stdio_common_vfscanf(unsigned long long, void* file, const char* fmt, void* locale, void* va);  // 1415b9d6c

#pragma optimize("s", on)  // the original built this one for size

// The inline list version the wrappers sit on: the options word, then the CRT core.
static inline int vfscanf_options1_list(void* stream, const char* format, void* locale, void* list) {
    return crt_stdio_common_vfscanf(*crt_local_stdio_scanf_options() | 1, stream, format, locale, list);
}

// body: MUDCRAB (unmapped/support/StdioScanNarrowStream_15ac05c.cpp)
extern "C" int sub_1415ac4e8(char* Format, ...) {
    va_list args;
    va_start(args, Format);
    const int result = vfscanf_options1_list(crt_acrt_iob_func(0), Format, nullptr, (void*)args);
    va_end(args);
    return result;
}
