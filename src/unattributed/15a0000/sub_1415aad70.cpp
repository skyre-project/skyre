// name: FormatWideStringV  // src: GUESS (confidence: medium) (wraps CRT vswprintf_s with options from a getter, null locale, returns -1 on error)
#include "skd_ints.h"
#include <stdarg.h>
// sub_1415aad70: FID_conflict:Format wrapper, calls vswprintf_s with CRT options and null locale; returns -1 on error.

extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vswprintf_s(unsigned long long options, wchar_t* buffer, size_t bufferCount, const wchar_t* format, void* locale, char* arglist);  // 1415b9d4e

extern "C" int sub_1415aad70(wchar_t* Buffer /* src: GUESS (high) */, size_t BufferCount /* src: GUESS (high) */, wchar_t* Format /* src: GUESS (high) */, va_list ArgList /* src: GUESS (high) */) {
    u64* crt_options_ptr = (u64*)crt_local_stdio_printf_options();  // src: GUESS (medium)
    int printed_count = crt_stdio_common_vswprintf_s(*crt_options_ptr, Buffer, BufferCount, Format, nullptr, ArgList);  // src: GUESS (medium)
    if (printed_count < 0)
        return -1;
    return printed_count;  // src: GUESS (low)
}
