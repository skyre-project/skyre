// name: vsprintf_s  // src: GUESS (confidence: medium) (wraps __stdio_common_vsprintf_s with CRT options, null locale, negative result mapped to -1)
// sub_140118920: vsprintf_s wrapper (options from sub_1401188a0, null locale, negative result -> -1)
#include <stddef.h>
extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" __declspec(dllimport) int __stdio_common_vsprintf_s(unsigned long long options, char* buf, size_t count, const char* fmt, void* locale, void* args);
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_140118920(char* Buffer, size_t BufferCount, char* Format, void* ArgList) {
    unsigned long long* printOptions = (unsigned long long*)crt_local_stdio_printf_options();
    int result = __stdio_common_vsprintf_s(*printOptions, Buffer, BufferCount, Format, (void*)0, ArgList);
    if (result < 0)
        return -1;
    return result;
}
