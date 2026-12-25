// name: fwscanf  // src: GUESS (confidence: medium) (varargs wrapper forwarding stream, wide format, and va_list with scanf option bits to the vfwscanf c)
// sub_1415abe74: cloned from sub_1415aa6bc (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1415abe74: fwscanf-style wrapper; forwards (stream, format, va) to __stdio_common_vfwscanf with options from sub_1401188a0().
#include <stdint.h>
#include <stddef.h>
#include "skd_ints.h"

// Opaque_1415abe74_va: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415abe74_va;

extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vfprintf_p(uint64_t options, void* stream, wchar_t* format, void* locale, char* va);  // 1415b9d66

extern "C" int sub_1415abe74(void* Stream /* src: GUESS (high) */, wchar_t* Format /* src: GUESS (high) */, ...) {
    Opaque_1415abe74_va* va;  // src: GUESS (medium) va_list cursor over the variadic arguments
    __va_start((char**)&va, Format);
    u64* options = (u64*)crt_local_stdio_printf_options();  // src: GUESS (medium) holds the scanf option bits
    return crt_stdio_common_vfprintf_p(*options, Stream, Format, nullptr, (char*)va);
}
