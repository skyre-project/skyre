// name: vsprintf_p_wrapper  // src: GUESS (confidence: medium) (fetches stdio options global, calls _vsprintf_p-style core with nullptr locale, returns -1 on error)
// FID_conflict:Format wrapper: _vsprintf_p with stdio options, returns -1 on error
#include <stddef.h>
#include "skd_ints.h"

extern "C" unsigned __int64* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vsprintf_p(unsigned long long options /* src: GUESS (medium) */, char* buf /* src: GUESS (medium) */, size_t count /* src: GUESS (medium) */, const char* fmt /* src: GUESS (medium) */, void* locale /* src: GUESS (medium) */, char* args /* src: GUESS (medium) */);  // 1415b9d72

#pragma optimize("s", on)  // the original built this one for size

// The inline list version the wrappers sit on: the options word, then the CRT core.
static inline int vsprintf_p_options_list(char* buffer, size_t count, const char* format, void* locale, char* list) {
    const int result = crt_stdio_common_vsprintf_p(*crt_local_stdio_printf_options(), buffer, count, format, locale, list);
    return result < 0 ? -1 : result;
}

// body: MUDCRAB (unmapped/support/StdioFormatNarrow_15ac604.cpp)
extern "C" int sub_1415ac6cc(char* Buffer /* src: GUESS (high) */, size_t BufferCount /* src: GUESS (high) */, const char* Format /* src: GUESS (high) */, char* ArgList /* src: GUESS (high) */) {
    return vsprintf_p_options_list(Buffer, BufferCount, Format, nullptr, ArgList);
}
