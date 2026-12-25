// name: sprintf_s  // src: CRT_LIB (calls __stdio_common_vsnprintf_s with the options word)
// sub_140d0aef0: variadic string formatting wrapper around __stdio_common_vsnprintf_s
#include <stddef.h>
#include <stdint.h>
#include <windows.h>

extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vsnprintf_s(uint64_t options, char* buffer, size_t bufferCount, size_t maxCount, const char* format, void* locale, va_list argList);  // 1415a9ab6

extern "C" int64_t sub_140d0aef0(char* Buffer, size_t BufferCount, const char* Format, ...) {
    va_list va;
    va_start(va, Format);
    uint64_t* opts = (uint64_t*)crt_local_stdio_printf_options();
    int res = crt_stdio_common_vsnprintf_s(*opts, Buffer, BufferCount, -1, Format, nullptr, va);
    if (res < 0)
        res = -1;
    return res;
}
