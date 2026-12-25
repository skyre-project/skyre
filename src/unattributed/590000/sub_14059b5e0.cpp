// name: snprintf  // src: GUESS (confidence: medium) (forwards varargs to __stdio_common_vsprintf with options|2, clamps negative result to -1, matching C)
#include "skd_ints.h"
// snprintf wrapper: forwards to __stdio_common_vsprintf with options|2, clamps negative result to -1

typedef char* va_list_t;
extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" __declspec(dllimport) int __stdio_common_vsprintf(unsigned long long, char*, size_t, const char*, void*, va_list_t);

extern "C" int sub_14059b5e0(char* Buffer, size_t BufferCount, char* Format, ...) {
    va_list_t varargs = (char*)&Format + 8;  // src: GUESS (medium) (va_list start after Format)
    u64* optionsPtr = (u64*)crt_local_stdio_printf_options();  // src: GUESS (medium) (pointer to format option flags)
    int written = __stdio_common_vsprintf(*optionsPtr | 2ULL, Buffer, BufferCount, Format, nullptr, varargs);  // src: GUESS (medium) (vsprintf result)
    if (written < 0)
        return -1;
    return written;  // src: GUESS (low)
}
