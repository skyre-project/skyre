// name: _snscanf  // src: GUESS (confidence: high) (variadic wrapper with va_start, fetches options word via CRT getter, forwards to vsscanf-style core )
// sub_1415ad094 -- _snscanf (statically linked CRT, sits ahead of the LZ4 frame code)
#include <stdarg.h>
#include <stddef.h>
#include "skd_ints.h"

extern "C" unsigned long long* crt_local_stdio_scanf_options();  // 1402d6b10
extern "C" int crt_stdio_common_vsscanf(unsigned long long opts, const char* buf, size_t count, const char* fmt, void* locale, va_list ap);  // 1415a9906
#pragma optimize("s", on)  // the original built this one for size

// The inline list version the wrappers sit on: the options word, then the CRT core.
static inline int vsscanf_options_list(const char* text, size_t count, const char* format, void* locale, va_list list) {
    return crt_stdio_common_vsscanf(*crt_local_stdio_scanf_options(), text, count, format, locale, list);
}

// body: MUDCRAB (unmapped/support/StdioScanNarrowTextCounted_15ad048.cpp)
extern "C" int sub_1415ad094(const char* buf /* src: GUESS (high) */, size_t count /* src: GUESS (high) */, const char* fmt /* src: GUESS (high) */, ...) {
    va_list args;
    va_start(args, fmt);
    const int result = vsscanf_options_list(buf, count, fmt, nullptr, args);
    va_end(args);
    return result;
}
