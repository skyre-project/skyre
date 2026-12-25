// name: fwscanf  // src: GUESS (confidence: high) (variadic wrapper forwards stream, format and va_list to vfwscanf-style routine with options word)
// sub_1415ac320: cloned from sub_1415aa6bc (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1415ac320: fwscanf-style wrapper; forwards (stream, format, va) to __stdio_common_vfwscanf with options from sub_1402d6b10().
#include <stdint.h>
#include <stddef.h>
#include "skd_ints.h"

extern "C" void* crt_local_stdio_scanf_options();  // 1402d6b10
extern "C" int crt_stdio_common_vfscanf(uint64_t options, void* stream, wchar_t* format, void* locale, char* va);  // 1415b9d6c

extern "C" int sub_1415ac320(void* Stream, wchar_t* Format, ...) {
    char* argList;  // src: GUESS (medium) va_list cursor for the variadic arguments
    __va_start(&argList, Format);
    u64* optionsPtr = (u64*)crt_local_stdio_scanf_options();  // src: GUESS (medium) pointer to the scanf option bits
    return crt_stdio_common_vfscanf(*optionsPtr, Stream, Format, nullptr, argList);
}
