// name: _vsprintf_s_l  // src: GUESS (confidence: high) (forwards to __stdio_common_vsprintf_s with options from a getter, clamps negative result to -1)
// sub_1401188b0: _vsprintf_s_l wrapper; forwards to __stdio_common_vsprintf_s with options from sub_1401188a0(), clamps negative result to -1.
#include <stddef.h>

extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" __declspec(dllimport) int __stdio_common_vsprintf_s(unsigned long long, char*, size_t, const char*, void*, char*);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_1401188b0(char* Buffer, size_t BufferCount, const char* Format, void* Locale, char* ArgList) {
    unsigned long long* printOptions = (unsigned long long*)crt_local_stdio_printf_options();
    int result = __stdio_common_vsprintf_s(*printOptions, Buffer, BufferCount, Format, Locale, ArgList);
    if (result < 0)
        return -1;
    return result;
}
