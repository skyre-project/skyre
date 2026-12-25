// name: DebugPrintf  // src: GUESS (confidence: medium) (varargs wrapper forwarding a format string to __stdio_common_vfprintf on stdout)
#include "skd_ints.h"
// printf-style wrapper: __stdio_common_vfprintf(*opts, __acrt_iob_func(1), fmt, NULL, va)

extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" __declspec(dllimport) void* __acrt_iob_func(unsigned int);
extern "C" __declspec(dllimport) int __stdio_common_vfprintf(unsigned long long, void*, const char*, void*, char*);

extern "C" int sub_14031c530(char* Format /* src: GUESS (high) (printf format string, first fixed parameter) */, ...) {
    char* argList = (char*)&Format + 8;  // src: GUESS (medium) (va_list past the fixed Format parameter)
    void* stream = __acrt_iob_func(1u);  // src: GUESS (high) (stdout, iob index 1)
    u64* options = (u64*)crt_local_stdio_printf_options();  // src: GUESS (medium) (format options flags pointer)
    return __stdio_common_vfprintf(*options, stream, Format, 0, argList);
}
