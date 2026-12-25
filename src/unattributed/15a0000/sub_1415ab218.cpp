// name: _swprintf_p  // src: GUESS (confidence: high) (wide varargs wrapper forwarding to vswprintf_p with null locale and option flags)
// sub_1415ab218: wide sprintf_p wrapper; forwards varargs to __stdio_common_vswprintf_p with null locale
#include <stdarg.h>
#include <stddef.h>
#include "skd_ints.h"

extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vswprintf_p(unsigned long long options, wchar_t* buffer, size_t count, const wchar_t* format, void* locale, va_list va);  // 1415b9d5a

extern "C" int sub_1415ab218(wchar_t* Buffer /* src: GUESS (high) */, size_t BufferCount /* src: GUESS (high) */, const wchar_t* Format /* src: GUESS (high) */, ...) {
    va_list va;  // src: GUESS (high)
    va_start(va, Format);
    u64* optionsPtr = (u64*)crt_local_stdio_printf_options();  // src: GUESS (medium) (pointer to the printf option flags)
    int ret = crt_stdio_common_vswprintf_p(*optionsPtr, Buffer, BufferCount, Format, nullptr, va);  // src: GUESS (medium) (return value of the vswprintf_p call)
    if (ret < 0)
        return -1;
    return ret;  // src: GUESS (low)
}
