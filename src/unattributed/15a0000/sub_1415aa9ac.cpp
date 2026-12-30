// name: sub_1415aa9ac wrapper  // src: GUESS (confidence: medium) (wide vsnprintf-style call with a shared options word)
#include "skd_ints.h"
#include <stdarg.h>

extern "C" unsigned __int64* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vsnwprintf_s(unsigned long long options, wchar_t* buffer, size_t bufferCount, size_t maxCount, const wchar_t* format, void* locale, void* argList);  // 1415b9d54

#pragma optimize("s", on)  // the original built this one for size

// The inline list version the wrappers sit on: the options word, then the CRT core.
static inline int vsnwprintf_s_options_list(wchar_t* buffer, size_t count, size_t maxCount, const wchar_t* format, void* locale, void* list) {
    const int result = crt_stdio_common_vsnwprintf_s(*crt_local_stdio_printf_options(), buffer, count, maxCount, format, locale, list);
    return result < 0 ? -1 : result;
}

// body: MUDCRAB (unmapped/support/StdioFormatWide_15aa8d8.cpp)
extern "C" int sub_1415aa9ac(wchar_t* Buffer /* src: GUESS (medium) */, size_t BufferCount /* src: GUESS (medium) */, size_t MaxCount /* src: GUESS (medium) */, const wchar_t* Format /* src: GUESS (medium) */, va_list ArgList /* src: GUESS (medium) */) {
    return vsnwprintf_s_options_list(Buffer, BufferCount, MaxCount, Format, nullptr, ArgList);
}
