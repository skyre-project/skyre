// name: vsnwprintf_wrapper  // src: GUESS (confidence: medium) (forwards wide format args to a CRT core with options from a getter; returns -1 on error, matching vs)
#include "skd_ints.h"
// sub_1415aacac: wide vsnprintf wrapper (FID_conflict:Format); returns -1 on error.

extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vswprintf(unsigned long long options, wchar_t* buffer, size_t count,
                                          const wchar_t* format, void* locale, char* argptr);

extern "C" int sub_1415aacac(wchar_t* Buffer /* src: GUESS (high) */,
                             size_t BufferCount /* src: GUESS (high) */,
                             const wchar_t* Format /* src: GUESS (high) */,
                             char* ArgList /* src: GUESS (high) */) {
    u64* optionsPtr = (u64*)crt_local_stdio_printf_options();  // src: GUESS (medium)
    int written = crt_stdio_common_vswprintf(*optionsPtr, Buffer, BufferCount, Format, nullptr, ArgList);  // src: GUESS (medium)
    if (written < 0)
        return -1;
    return written;  // src: GUESS (low)
}
