// name: vsnprintf  // src: GUESS (confidence: medium) (CRT wrapper forwarding buffer, count, format and va_list to __stdio_common_vsprintf; returns -1 on e)
// FID_conflict:Format - forwards to __stdio_common_vsprintf, returns -1 on error
#include <stddef.h>
#include "skd_ints.h"

extern "C" unsigned __int64* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vsprintf(unsigned long long options, char* buf, size_t n, char* fmt, void* locale, char* arglist);  // 1415a987c

#pragma optimize("s", on)  // the original built this one for size

// The inline list version the wrappers sit on: the options word, then the CRT core.
static inline int vsprintf_options_list(char* buffer, size_t count, char* format, void* locale, char* list) {
    const int result = crt_stdio_common_vsprintf(*crt_local_stdio_printf_options(), buffer, count, format, locale, list);
    return result < 0 ? -1 : result;
}

// body: MUDCRAB (unmapped/support/StdioFormatNarrow_15ac604.cpp)
extern "C" int sub_1415ac99c(char* Buffer /* src: GUESS (high) */, size_t BufferCount /* src: GUESS (high) */, char* Format /* src: GUESS (high) */, char* ArgList /* src: GUESS (high) */) {
    return vsprintf_options_list(Buffer, BufferCount, Format, nullptr, ArgList);
}
