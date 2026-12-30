// name: vsnwprintf_wrapper  // src: GUESS (confidence: medium) (forwards wide format args to a CRT core with options from a getter; returns -1 on error, matching vs)
#include "skd_ints.h"
// sub_1415aacac: wide vsnprintf wrapper (FID_conflict:Format); returns -1 on error.

extern "C" unsigned __int64* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vswprintf(unsigned long long options, wchar_t* buffer, size_t count,
                                          const wchar_t* format, void* locale, char* argptr);

#pragma optimize("s", on)  // the original built this one for size

// The inline list version the wrappers sit on: the options word, then the CRT core.
static inline int vswprintf_options_list(wchar_t* buffer, size_t count, const wchar_t* format, void* locale, char* list) {
    const int result = crt_stdio_common_vswprintf(*crt_local_stdio_printf_options(), buffer, count, format, locale, list);
    return result < 0 ? -1 : result;
}

// body: MUDCRAB (unmapped/support/StdioFormatWideCopy_15aab94.cpp)
extern "C" int sub_1415aacac(wchar_t* Buffer /* src: GUESS (high) */,
                             size_t BufferCount /* src: GUESS (high) */,
                             const wchar_t* Format /* src: GUESS (high) */,
                             char* ArgList /* src: GUESS (high) */) {
    return vswprintf_options_list(Buffer, BufferCount, Format, nullptr, ArgList);
}
