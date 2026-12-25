// name: _snwprintf_s  // src: GUESS (confidence: high) (variadic wide-char snprintf_s wrapper forwarding to _stdio_common_vsnwprintf_s with CRT options)
#include "skd_ints.h"
#include <stdarg.h>
// sub_1415ab3cc: variadic snprintf_s wrapper; forwards to _stdio_common_vsnwprintf_s with options from the CRT options getter, returns -1 on error.

extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vsnwprintf_s(unsigned long long options, wchar_t* buf, size_t bufCount, size_t maxCount, const wchar_t* fmt, void* locale, char* va);  // 1415b9d54

extern "C" int sub_1415ab3cc(wchar_t* Buffer /* src: GUESS (high) */, size_t BufferCount /* src: GUESS (high) */, size_t MaxCount /* src: GUESS (high) */, const wchar_t* Format /* src: GUESS (high) */, ...) {
    va_list varArgs = (va_list)&Format + sizeof(Format);  // src: GUESS (medium)
    u64* optionsPtr = (u64*)crt_local_stdio_printf_options();  // src: GUESS (medium)
    int formatResult = crt_stdio_common_vsnwprintf_s(*optionsPtr, Buffer, BufferCount, MaxCount, Format, nullptr, varArgs);  // src: GUESS (medium)
    if (formatResult < 0)
        return -1;
    return formatResult;  // src: GUESS (low)
}
