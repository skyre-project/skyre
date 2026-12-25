// name: hkString::sprintf  // src: HAVOK_SDK (declared in hkString.h; without a length limit)
// sprintf wrapper: forwards to __stdio_common_vsprintf with the options word from sub_1401188a0, count = -1.
#include <stdarg.h>
extern "C" unsigned long long* crt_local_stdio_printf_options();  // 1401188a0
extern "C" __declspec(dllimport) int __stdio_common_vsprintf(unsigned long long, char*, size_t, const char*, void*, va_list);

extern "C" int sub_140aa5880(char* Buffer, const char* Format, ...) {
    va_list va;
    va_start(va, Format);
    int result = __stdio_common_vsprintf(*crt_local_stdio_printf_options() | 1ULL, Buffer, (size_t)-1, Format, 0, va);
    if (result < 0)
        return -1;
    return result;
}
