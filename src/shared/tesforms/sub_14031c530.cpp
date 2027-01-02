// name: DebugPrintf  // src: GUESS (confidence: medium) (varargs wrapper forwarding a format string to __stdio_common_vfprintf on stdout)
#include "skd_ints.h"
#include <cstdarg>
// Variadic printf-style wrapper: vfprintf to stdout using options from sub_1401188a0().

extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" __declspec(dllimport) void* __acrt_iob_func(unsigned int);
extern "C" __declspec(dllimport) int __stdio_common_vfprintf(unsigned long long, void*, const char*, void*, char*);

// body: MUDCRAB (unmapped/support/Obj62e600.cpp)
extern "C" int sub_14031c530(const char* format /* src: GUESS (high) */, ...) {
    const char* text = format;
    va_list args;
    va_start(args, format);  // src: GUESS (high) first variadic argument
    void* stream = __acrt_iob_func(1);  // src: GUESS (medium) stdout
    u64* options = (u64*)crt_local_stdio_printf_options();  // src: GUESS (medium) option flags
    int result = __stdio_common_vfprintf(*options, stream, text, 0, args);
    va_end(args);
    return result;
}
