// name: _snwscanf_s  // src: GUESS (confidence: high) (variadic wrapper forwarding to __stdio_common_vswscanf with options|1, standard UCRT pattern)
#include "skd_ints.h"
#include <stdarg.h>
// _snwscanf_s wrapper: forwards to __stdio_common_vswscanf with options|1 and NULL locale.

extern "C" unsigned __int64* crt_local_stdio_scanf_options();  // 1402d6b10
extern "C" int crt_stdio_common_vswscanf(unsigned long long options /* src: GUESS (medium) */, wchar_t* buf /* src: GUESS (medium) */, size_t count /* src: GUESS (medium) */, const wchar_t* format /* src: GUESS (medium) */, void* locale /* src: GUESS (medium) */, char* va /* src: GUESS (high) */);  // 1415a9bca

#pragma optimize("s", on)  // the original built this one for size

// The inline list version the wrappers sit on: the options word, then the CRT core.
static inline int vswscanf_options1_list(wchar_t* text, size_t count, const wchar_t* format, void* locale, char* list) {
    return crt_stdio_common_vswscanf(*crt_local_stdio_scanf_options() | 1, text, count, format, locale, list);
}

// body: MUDCRAB (unmapped/support/StdioScanWideText_15ab61c.cpp)
extern "C" int sub_1415ab954(wchar_t* Buffer, size_t BufferCount, wchar_t* Format, ...) {
    va_list args;
    va_start(args, Format);
    const int result = vswscanf_options1_list(Buffer, BufferCount, Format, nullptr, args);
    va_end(args);
    return result;
}
