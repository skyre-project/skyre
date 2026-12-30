// name: _vsnprintf_s  // src: GUESS (confidence: high) (Gets a pointer to the stdio options, passes them with null locale to the common vsnprintf_s backend,)
#include "skd_ints.h"
// vsnprintf_s wrapper: options from sub_1401188a0(), null locale, negative result -> -1

extern "C" unsigned __int64* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vsnprintf_s(unsigned long long options, char* buf, size_t bufCount, size_t maxCount, const char* fmt, void* locale, char* argList);  // 1415a9ab6

#pragma optimize("s", on)  // the original built this one for size

// The inline list version the wrappers sit on: the options word, then the CRT core.
static inline int vsnprintf_s_options_list(char* buffer, size_t count, size_t maxCount, const char* format, void* locale, char* list) {
    const int result = crt_stdio_common_vsnprintf_s(*crt_local_stdio_printf_options(), buffer, count, maxCount, format, locale, list);
    return result < 0 ? -1 : result;
}

// body: MUDCRAB (unmapped/support/StdioFormatNarrow_15ac604.cpp)
extern "C" int sub_1415ac798(char* Buffer /* src: GUESS (high) */, size_t BufferCount /* src: GUESS (high) */, size_t MaxCount /* src: GUESS (high) */, const char* Format /* src: GUESS (high) */, char* ArgList /* src: GUESS (high) */) {
    return vsnprintf_s_options_list(Buffer, BufferCount, MaxCount, Format, nullptr, ArgList);
}
