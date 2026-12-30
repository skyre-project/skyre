// name: fwscanf  // src: GUESS (confidence: high) (variadic wrapper passing options|1 to __stdio_common_vfwscanf, the standard UCRT fwscanf pattern)
// fwscanf-style wrapper: __stdio_common_vfwscanf(*options|1, stream, format, NULL, va_after_format)
#include <stdint.h>
#include <stdarg.h>
#include <stddef.h>
#include "skd_ints.h"

extern "C" unsigned __int64* crt_local_stdio_scanf_options();  // 1402d6b10
extern "C" int crt_stdio_common_vfwscanf(unsigned long long, void*, wchar_t*, void*, char*);  // 1415b9d48

#pragma optimize("s", on)  // the original built this one for size

// The inline list version the wrappers sit on: the options word, then the CRT core.
static inline int vfwscanf_options1_list(void* stream, wchar_t* format, void* locale, char* list) {
    return crt_stdio_common_vfwscanf(*crt_local_stdio_scanf_options() | 1, stream, format, locale, list);
}

// body: MUDCRAB (unmapped/support/StdioScanWideStream_15aa3f8.cpp)
extern "C" int sub_1415aa748(void* Stream, wchar_t* Format, ...) {
    va_list args;
    va_start(args, Format);
    const int result = vfwscanf_options1_list(Stream, Format, nullptr, args);
    va_end(args);
    return result;
}
