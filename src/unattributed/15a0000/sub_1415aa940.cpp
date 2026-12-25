// name: CRT_vsnwprintf_s_l  // src: GUESS (confidence: high) (forwards printf-style args to __stdio_common_vsnwprintf_s with options, returns -1 on error)
#include "skd_ints.h"
#include <stdarg.h>
// sub_1415aa940: _vsnwprintf_s_l wrapper; forwards to __stdio_common_vsnwprintf_s with options from sub_1401188a0, returns -1 on error.

// Opaque_1415aa940_Locale: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415aa940_Locale;

extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vsnwprintf_s(unsigned long long options, wchar_t* buffer, size_t bufferCount, size_t maxCount, const wchar_t* format, void* locale, void* arglist);  // 1415b9d54

extern "C" int sub_1415aa940(wchar_t* Buffer /* src: GUESS (high) */, size_t BufferCount /* src: GUESS (high) */, size_t MaxCount /* src: GUESS (high) */, const wchar_t* Format /* src: GUESS (high) */, Opaque_1415aa940_Locale* Locale /* src: GUESS (medium) */, va_list ArgList /* src: GUESS (medium) */) {
    u64* optionsPtr = (u64*)crt_local_stdio_printf_options();  // src: GUESS (medium)
    int status = crt_stdio_common_vsnwprintf_s(*optionsPtr, Buffer, BufferCount, MaxCount, Format, Locale, ArgList);  // src: GUESS (medium)
    if (status < 0)
        return -1;
    return status;  // src: GUESS (low)
}
