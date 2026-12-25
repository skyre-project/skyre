// name: sub_1415aa9ac wrapper  // src: GUESS (confidence: medium) (wide vsnprintf-style call with a shared options word)
#include "skd_ints.h"
#include <stdarg.h>

extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vsnwprintf_s(unsigned long long options, wchar_t* buffer, size_t bufferCount, size_t maxCount, const wchar_t* format, void* locale, void* argList);  // 1415b9d54

extern "C" int sub_1415aa9ac(wchar_t* Buffer /* src: GUESS (medium) */, size_t BufferCount /* src: GUESS (medium) */, size_t MaxCount /* src: GUESS (medium) */, const wchar_t* Format /* src: GUESS (medium) */, va_list ArgList /* src: GUESS (medium) */) {
    u64* options = (u64*)crt_local_stdio_printf_options();  // src: GUESS (medium) (pointer to a shared options word)
    int result = crt_stdio_common_vsnwprintf_s(*options, Buffer, BufferCount, MaxCount, Format, nullptr, ArgList);  // src: GUESS (high)
    if (result < 0)
        return -1;
    return result;
}
