// name: vsnprintf  // src: GUESS (confidence: medium) (Forwards to __stdio_common_vsprintf with an options flag, returns -1 on negative result, the UCRT vs)
// sub_140126560: vsnprintf-style wrapper over __stdio_common_vsprintf; returns -1 on negative result.
#include <windows.h>
#include <stddef.h>

extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" __declspec(dllimport) int __stdio_common_vsprintf(unsigned long long options, char* buffer, size_t count, const char* format, void* locale, char* arglist);

extern "C" int sub_140126560(char* Buffer, size_t BufferCount, const char* Format, void* Locale, char* ArgList) {
    int result = __stdio_common_vsprintf(*(unsigned long long*)crt_local_stdio_printf_options() | 1ULL, Buffer, BufferCount, Format, Locale, ArgList);
    if (result < 0)
        return -1;
    return result;
}
