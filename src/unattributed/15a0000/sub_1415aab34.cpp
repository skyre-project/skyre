// name: vsnwprintf_wrapper  // src: GUESS (confidence: medium) (fetches printf options via sub_1401188a0, calls sub_1415a9ba0 with null locale, maps negative result)
// FID_conflict:Format - wide vsnprintf wrapper (options from sub_1401188a0, null locale, negative result -> -1)
#include <windows.h>
#include <stddef.h>
#include "skd_ints.h"

extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vswprintf(unsigned long long options, wchar_t* buffer, size_t count, const wchar_t* format, void* locale, char* arglist);  // 1415a9ba0

extern "C" int sub_1415aab34(wchar_t* Buffer /* src: GUESS (medium) */, size_t BufferCount /* src: GUESS (medium) */, wchar_t* Format /* src: GUESS (medium) */, va_list ArgList /* src: GUESS (medium) */) {
    u64* optionsPtr = (u64*)crt_local_stdio_printf_options();  // src: GUESS (medium) (pointer returned by sub_1401188a0 holds format options)
    int result = crt_stdio_common_vswprintf(*optionsPtr, Buffer, BufferCount, Format, nullptr, ArgList);  // src: GUESS (medium) (callee return value, negative means error)
    if (result < 0)
        return 0xFFFFFFFF;
    return result;
}
