// name: swprintf_s  // src: GUESS (confidence: medium) (varargs wrapper over the stdio vswprintf_s path, returns -1 on error; CRT code, not Bethesda)
#include "skd_ints.h"
#include <stdarg.h>
// sub_1415ab170: _sprintf_p-style wrapper; forwards varargs to _stdio_common_vswprintf_s, returns -1 on error.

extern "C" unsigned __int64* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vswprintf_s(unsigned long long options, wchar_t* buffer, size_t count, const wchar_t* format, void* locale, char* va);  // 1415b9d4e

#pragma optimize("s", on)  // the original built this one for size

// The inline list version the wrappers sit on: the options word, then the CRT core.
static inline int vswprintf_s_options_list(wchar_t* buffer, size_t count, const wchar_t* format, void* locale, char* list) {
    const int result = crt_stdio_common_vswprintf_s(*crt_local_stdio_printf_options(), buffer, count, format, locale, list);
    return result < 0 ? -1 : result;
}

// body: MUDCRAB (unmapped/support/StdioFormatWide_15aa8d8.cpp)
extern "C" int sub_1415ab170(wchar_t* Buffer /* src: GUESS (high) */, size_t BufferCount /* src: GUESS (high) */, const wchar_t* Format /* src: GUESS (high) */, ...) {
    va_list args;
    va_start(args, Format);
    const int result = vswprintf_s_options_list(Buffer, BufferCount, Format, nullptr, args);
    va_end(args);
    return result;
}
