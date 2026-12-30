// name: _snwscanf_l  // src: GUESS (confidence: medium) (vararg wrapper over wide scanf, options word from CRT scanf-options getter, forwards to vswscanf)
#include <windows.h>
#include <stdarg.h>
#include "skd_ints.h"

extern "C" int crt_stdio_common_vswscanf(unsigned __int64 options, wchar_t* buffer, size_t count, const wchar_t* format, void* locale, char* va);  // 1415a9bca
extern "C" unsigned __int64* crt_local_stdio_scanf_options();  // 1402d6b10

// _snwscanf_l wrapper: forwards to _stdio_common_vswscanf with the option word from the CRT options table.
#pragma optimize("s", on)  // the original built this one for size

// The inline list version the wrappers sit on: the options word, then the CRT core.
static inline int vswscanf_options_list(wchar_t* text, size_t count, const wchar_t* format, void* locale, char* list) {
    return crt_stdio_common_vswscanf(*crt_local_stdio_scanf_options(), text, count, format, locale, list);
}

// body: MUDCRAB (unmapped/support/StdioScanWideText_15ab61c.cpp)
extern "C" int sub_1415ab86c(wchar_t* Buffer, size_t BufferCount, const wchar_t* Format, void* Locale, ...) {
    va_list args;
    va_start(args, Locale);
    const int result = vswscanf_options_list(Buffer, BufferCount, Format, Locale, args);
    va_end(args);
    return result;
}
