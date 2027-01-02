// name: __vswscanf_s_l  // src: GUESS (confidence: high) (forwards to __stdio_common_vsscanf with options|1 and count -1, the standard CRT wide secure-scanf w)
#include <windows.h>
#include <stdint.h>
#include <stddef.h>
#include "skd_ints.h"

// Opaque_1415acf00_Locale: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415acf00_Locale;

extern "C" unsigned __int64* crt_local_stdio_scanf_options();  // 1402d6b10
extern "C" int crt_stdio_common_vsscanf(unsigned long long options, wchar_t* buffer, unsigned long long count, wchar_t* format, void* locale, void* arglist);  // 1415a9906

#pragma optimize("s", on)  // the original built this one for size

// The inline list version the wrappers sit on: the options word, then the CRT core.
static inline int vswscanf_options1_list(wchar_t* text, unsigned long long count, wchar_t* format, void* locale, void* list) {
    return crt_stdio_common_vsscanf(*crt_local_stdio_scanf_options() | 1, text, count, format, locale, list);
}

// body: MUDCRAB (unmapped/support/StdioScanWideText_15ab61c.cpp)
extern "C" int sub_1415acf00(wchar_t* Buffer /* src: GUESS (high) */, wchar_t* Format /* src: GUESS (high) */, Opaque_1415acf00_Locale* Locale /* src: GUESS (high) */, va_list ArgList /* src: GUESS (high) */) {
    return vswscanf_options1_list(Buffer, -1, Format, Locale, ArgList);
}
