// name: fwscanf  // src: GUESS (confidence: high) (variadic wrapper forwarding stream and format to __stdio_common_vfwscanf with CRT options, the stand)
// sub_1415aa6bc: fwscanf-style wrapper; forwards (stream, format, va) to __stdio_common_vfwscanf with options from sub_1402d6b10().
#include <stdint.h>
#include <stddef.h>
#include "skd_ints.h"

// Opaque_1415aa6bc_va: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415aa6bc_va;

extern "C" void* crt_local_stdio_scanf_options();  // 1402d6b10
extern "C" int crt_stdio_common_vfwscanf(uint64_t options, void* stream, wchar_t* format, void* locale, char* va);  // 1415b9d48

extern "C" int sub_1415aa6bc(void* Stream, wchar_t* Format, ...) {
    Opaque_1415aa6bc_va* va;  // src: GUESS (medium) va_list cursor for the variadic arguments
    __va_start((char**)&va, Format);
    u64* optionsPtr = (u64*)crt_local_stdio_scanf_options();  // src: GUESS (medium) pointer to the stdio option bits
    return crt_stdio_common_vfwscanf(*optionsPtr, Stream, Format, nullptr, (char*)va);
}
