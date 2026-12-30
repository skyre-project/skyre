// name: vswprintf_1413018a0  // src: GUESS (confidence: high) (vswprintf-style wrapper over __stdio_common_vswprintf with EINVAL arg checks and negative-result clamp to -1)
// sub_1413018a0: vswprintf-style wrapper over __stdio_common_vswprintf with EINVAL arg checks and negative-result clamp to -1
#include <stddef.h>
extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" __declspec(dllimport) int __stdio_common_vswprintf(unsigned __int64 options, wchar_t* buffer, size_t count, const wchar_t* format, void* locale, void* arglist);
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_1413018a0(wchar_t* Buffer, size_t BufferCount, const wchar_t* Format, void* ArgList) {
    if ((!Buffer && BufferCount) || !Format)
        return 0x16;
    unsigned __int64* options = (unsigned __int64*)crt_local_stdio_printf_options();
    int result = __stdio_common_vswprintf(*options, Buffer, BufferCount, Format, 0, ArgList);
    if (result < 0)
        return -1;
    return result;
}
