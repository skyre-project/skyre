// name: _snwscanf_s_l  // src: GUESS (confidence: high) (varargs wrapper with buffer, count, format, locale signature forwarding to a vswscanf helper with op)
// _snscanf_s_l (wide): forwards to __stdio_common_vswscanf with options from sub_1402d6b10()
#include <windows.h>
#include <stdarg.h>
#include "skd_ints.h"
struct Opaque_1415ab904_Locale;

extern "C" unsigned __int64* crt_local_stdio_scanf_options();  // 1402d6b10
extern "C" int crt_stdio_common_vswscanf(unsigned long long options, wchar_t* buffer, size_t count, wchar_t* format, void* locale, va_list args);  // 1415a9bca

#pragma optimize("s", on)  // the original built this one for size

// The inline list version the wrappers sit on: the options word, then the CRT core.
static inline int vswscanf_options1_list(wchar_t* text, size_t count, wchar_t* format, void* locale, va_list list) {
    return crt_stdio_common_vswscanf(*crt_local_stdio_scanf_options() | 1, text, count, format, locale, list);
}

// body: MUDCRAB (unmapped/support/StdioScanWideText_15ab61c.cpp)
extern "C" int sub_1415ab904(wchar_t* Buffer /* src: GUESS (high) */, size_t BufferCount /* src: GUESS (high) */, wchar_t* Format /* src: GUESS (high) */, Opaque_1415ab904_Locale* Locale /* src: GUESS (high) */, ...) {
    va_list args;
    va_start(args, Locale);
    const int result = vswscanf_options1_list(Buffer, BufferCount, Format, Locale, args);
    va_end(args);
    return result;
}
