// name: swprintf_with_options  // src: GUESS (confidence: medium) (forwards varargs to a formatter that takes an options word from a global-state pointer)
#include <stdarg.h>
#include <stddef.h>
#include "skd_ints.h"
#include <windows.h>

extern "C" unsigned long long* crt_local_stdio_scanf_options();  // 1402d6b10
extern "C" int crt_stdio_common_vswscanf(unsigned long long opts, const char* buf, size_t count, const char* fmt, void* locale, va_list ap);  // 1415a9bca
#pragma optimize("s", on)  // the original built this one for size

// The inline list version the wrappers sit on: the options word, then the CRT core.
static inline int vsscanf_options_list(const char* text, size_t count, const char* format, void* locale, va_list list) {
    return crt_stdio_common_vswscanf(*crt_local_stdio_scanf_options(), text, count, format, locale, list);
}

// body: MUDCRAB (unmapped/support/StdioScanNarrowTextCounted_15ad048.cpp)
extern "C" int sub_1415ab8b8(const char* buf /* src: GUESS (high) */, size_t count /* src: GUESS (high) */, const char* fmt /* src: GUESS (high) */, ...) {
    va_list args;
    va_start(args, fmt);
    const int result = vsscanf_options_list(buf, count, fmt, nullptr, args);
    va_end(args);
    return result;
}
