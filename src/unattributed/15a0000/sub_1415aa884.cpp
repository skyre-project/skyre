// name: wscanf_s  // src: GUESS (confidence: high) (variadic wrapper passes stdin and options|1 to __stdio_common_vfwscanf, the secure scanf pattern)
// sub_1415aa884: variadic wscanf_s wrapper -> __stdio_common_vfwscanf(stdin, options)
#include <windows.h>
#include <stdint.h>
#include <stddef.h>
#include "skd_ints.h"

extern "C" void* crt_acrt_iob_func(unsigned int);  // 1415a9912
extern "C" void* crt_local_stdio_scanf_options();  // 1402d6b10
extern "C" int crt_stdio_common_vfwscanf(unsigned long long options, void* stream, const wchar_t* format, void* locale, void* arglist);  // 1415b9d48

extern "C" int sub_1415aa884(wchar_t* Format, ...) {
    void* stream = crt_acrt_iob_func(0);  // src: GUESS (medium) stdin FILE* from CRT accessor
    u64* optionsPtr = (u64*)crt_local_stdio_scanf_options();  // src: GUESS (medium) pointer to CRT options word
    char* argList = (char*)&Format + sizeof(void*);  // src: GUESS (high) first variadic argument after Format
    return crt_stdio_common_vfwscanf(*optionsPtr | 1ULL, stream, Format, nullptr, argList);
}
