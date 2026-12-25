// name: CRT_vswprintf  // src: GUESS (confidence: medium) (forwards to a stdio_common printf core with count -1, options from a global ORed with 1, null locale)
#include "skd_ints.h"
#include <stdarg.h>

extern "C" void* crt_local_stdio_scanf_options();  // 1402d6b10
extern "C" int crt_stdio_common_vswscanf(unsigned long long options, wchar_t* buffer, size_t count, wchar_t* format, void* locale, char* arglist);  // 1415a9bca

extern "C" int sub_1415ab678(wchar_t* Buffer, wchar_t* Format, va_list ArgList) {
    // Pointer to a 64-bit options word; its low bit is OR'd in before the call.
    u64* optionsPtr = (u64*)crt_local_stdio_scanf_options();  // src: GUESS (low)
    return crt_stdio_common_vswscanf(*optionsPtr | 1ULL, Buffer, -1, Format, nullptr, ArgList);
}
