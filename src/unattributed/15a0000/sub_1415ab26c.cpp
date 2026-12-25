// name: swprintf_p_l  // src: GUESS (confidence: medium) (CRT printf-options getter feeds __stdio_common_vswprintf; negative result mapped to -1; variadic loc)
#include "skd_ints.h"
#include <stdarg.h>
// swprintf_p_l wrapper: forwards to __stdio_common_vswprintf with options from the CRT options getter; negative result -> -1.

// Opaque_1415ab26c_Locale: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415ab26c_Locale;

extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vswprintf(unsigned long long options /* src: GUESS (low) */, wchar_t* buf /* src: GUESS (low) */, size_t count /* src: GUESS (low) */, const wchar_t* fmt /* src: GUESS (low) */, void* locale /* src: GUESS (low) */, char* va /* src: GUESS (low) */);  // 1415a9ba0

extern "C" int sub_1415ab26c(wchar_t* Buffer /* src: GUESS (medium) */, size_t BufferCount /* src: GUESS (medium) */, wchar_t* Format /* src: GUESS (medium) */, Opaque_1415ab26c_Locale* Locale /* src: GUESS (medium) */, ...) {
    va_list va = (va_list)&Locale + sizeof(void*);  // src: GUESS (medium) (variadic argument cursor past Locale)
    u64* optionsPtr = (u64*)crt_local_stdio_printf_options();  // src: GUESS (medium) (pointer returned by the CRT options getter)
    int printResult = crt_stdio_common_vswprintf(*optionsPtr, Buffer, BufferCount, Format, Locale, va);  // src: GUESS (medium) (raw return of the vswprintf call)
    if (printResult < 0)
        return -1;
    return printResult;  // src: GUESS (low)
}
