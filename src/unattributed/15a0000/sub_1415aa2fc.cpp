// name: wprintf  // src: GUESS (confidence: medium) (variadic wide format to stdout via __stdio_common_vfwprintf_s, the CRT wprintf pattern)
#include "skd_ints.h"
// sub_1415aa2fc: variadic wide printf to stdout via __stdio_common_vfwprintf_s

extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" void* crt_acrt_iob_func(unsigned int);  // 1415a9912
extern "C" int crt_stdio_common_vfwprintf_s(unsigned long long options, void* stream, const wchar_t* format, void* locale, char* arg);  // 1415b9d3c

extern "C" int sub_1415aa2fc(wchar_t* Format, ...) {
    char* varArgs = (char*)&Format + sizeof(Format);  // src: GUESS (medium) first vararg slot after Format
    void* stream = crt_acrt_iob_func(1u);  // src: GUESS (medium) stdout stream from index 1
    u64* optionsPtr = (u64*)crt_local_stdio_printf_options();  // src: GUESS (medium) returns pointer to CRT options word
    return crt_stdio_common_vfwprintf_s(*optionsPtr, stream, Format, nullptr, varArgs);
}
