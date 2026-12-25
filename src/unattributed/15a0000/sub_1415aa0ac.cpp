// name: fwscanf  // src: GUESS (confidence: medium) (variadic wrapper forwards stream, wide format and va_list to __stdio_common_vfwscanf with options fr)
// sub_1415aa0ac: cloned from sub_1415aa6bc (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1415aa0ac: fwscanf-style wrapper; forwards (stream, format, va) to __stdio_common_vfwscanf with options from sub_1401188a0().
#include <stdint.h>
#include <stddef.h>
#include "skd_ints.h"

// Opaque_1415aa0ac_va: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415aa0ac_va;

extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vfwprintf(uint64_t options, void* stream, wchar_t* format, void* locale, char* va);  // 1415b9d36

extern "C" int sub_1415aa0ac(void* Stream /* src: GUESS (medium) */, wchar_t* Format /* src: GUESS (medium) */, ...) {
    Opaque_1415aa0ac_va* va;  // src: GUESS (low)
    __va_start((char**)&va, Format);
    u64* options_ptr = (u64*)crt_local_stdio_printf_options();  // src: GUESS (medium)
    return crt_stdio_common_vfwprintf(*options_ptr, Stream, Format, nullptr, (char*)va);
}
