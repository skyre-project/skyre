// name: fwscanf  // src: GUESS (confidence: high) (variadic wrapper forwarding stream and format to __stdio_common_vfwscanf with null locale, matching )
// sub_1415aa1bc: cloned from sub_1415aa6bc (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1415aa1bc: fwscanf-style wrapper; forwards (stream, format, va) to __stdio_common_vfwscanf with options from sub_1401188a0().
#include <stdint.h>
#include <stddef.h>
#include "skd_ints.h"

// Opaque_1415aa1bc_va: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415aa1bc_va;

extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vfwprintf_p_b9d42(uint64_t options, void* stream, wchar_t* format, void* locale, char* va);  // 1415b9d42

extern "C" int sub_1415aa1bc(void* Stream /* src: GUESS (high) */, wchar_t* Format /* src: GUESS (high) */, ...) {
    Opaque_1415aa1bc_va* va;  // src: GUESS (high) (va_list cursor filled by __va_start)
    __va_start((char**)&va, Format);
    u64* options_ptr = (u64*)crt_local_stdio_printf_options();  // src: GUESS (medium) (pointer returned by sub_1401188a0, dereferenced for the options word)
    return crt_stdio_common_vfwprintf_p_b9d42(*options_ptr, Stream, Format, nullptr, (char*)va);
}
