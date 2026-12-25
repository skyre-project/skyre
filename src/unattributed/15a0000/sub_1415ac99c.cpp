// name: vsnprintf  // src: GUESS (confidence: medium) (CRT wrapper forwarding buffer, count, format and va_list to __stdio_common_vsprintf; returns -1 on e)
// FID_conflict:Format - forwards to __stdio_common_vsprintf, returns -1 on error
#include <stddef.h>
#include "skd_ints.h"

extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vsprintf(unsigned long long options, char* buf, size_t n, char* fmt, void* locale, char* arglist);  // 1415a987c

extern "C" int sub_1415ac99c(char* Buffer /* src: GUESS (high) */, size_t BufferCount /* src: GUESS (high) */, char* Format /* src: GUESS (high) */, char* ArgList /* src: GUESS (high) */) {
    u64* optionsPtr = (u64*)crt_local_stdio_printf_options();  // src: GUESS (medium)
    int charsWritten = crt_stdio_common_vsprintf(*optionsPtr, Buffer, BufferCount, Format, nullptr, ArgList);  // src: GUESS (medium)
    if (charsWritten < 0)
        return -1;
    return charsWritten;  // src: GUESS (low)
}
