// name: swprintf_p_l  // src: GUESS (confidence: medium) (CRT printf-options getter feeds __stdio_common_vswprintf; negative result mapped to -1; variadic loc)
#include "skd_ints.h"
#include <stdarg.h>
// swprintf_p_l wrapper: forwards to __stdio_common_vswprintf with options from the CRT options getter; negative result -> -1.

// Opaque_1415ab26c_Locale: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415ab26c_Locale;

extern "C" unsigned __int64* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vswprintf(unsigned long long options /* src: GUESS (low) */, wchar_t* buf /* src: GUESS (low) */, size_t count /* src: GUESS (low) */, const wchar_t* fmt /* src: GUESS (low) */, void* locale /* src: GUESS (low) */, char* va /* src: GUESS (low) */);  // 1415a9ba0

#pragma optimize("s", on)  // the original built this one for size

// The inline list version the wrappers sit on: the options word, then the CRT core.
static inline int vswprintf_options_list(wchar_t* buffer, size_t count, const wchar_t* format, void* locale, char* list) {
    const int result = crt_stdio_common_vswprintf(*crt_local_stdio_printf_options(), buffer, count, format, locale, list);
    return result < 0 ? -1 : result;
}

// body: MUDCRAB (unmapped/support/StdioFormatWideCopy_15aab94.cpp)
extern "C" int sub_1415ab26c(wchar_t* Buffer /* src: GUESS (medium) */, size_t BufferCount /* src: GUESS (medium) */, wchar_t* Format /* src: GUESS (medium) */, Opaque_1415ab26c_Locale* Locale /* src: GUESS (medium) */, ...) {
    va_list args;
    va_start(args, Locale);
    const int result = vswprintf_options_list(Buffer, BufferCount, Format, Locale, args);
    va_end(args);
    return result;
}
