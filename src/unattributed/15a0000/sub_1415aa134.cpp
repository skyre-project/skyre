// name: fwscanf  // src: GUESS (confidence: high) (varargs wrapper forwards stream, format, va with null locale to the vfwscanf common routine)
// sub_1415aa134: cloned from sub_1415aa6bc (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1415aa134: fwscanf-style wrapper; forwards (stream, format, va) to __stdio_common_vfwscanf with options from sub_1401188a0().
#include <stdint.h>
#include <stddef.h>
#include "skd_ints.h"

// Opaque_1415aa134_va: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415aa134_va;

extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vfwprintf_s(uint64_t options, void* stream, wchar_t* format, void* locale, char* va);  // 1415b9d3c

extern "C" int sub_1415aa134(void* Stream /* src: GUESS (medium) */, wchar_t* Format /* src: GUESS (medium) */, ...) {
    Opaque_1415aa134_va* va;  // src: GUESS (high) (varargs cursor set by __va_start)
    __va_start((char**)&va, Format);
    u64* options_ptr = (u64*)crt_local_stdio_printf_options();  // src: GUESS (medium) (pointer to options word)
    return crt_stdio_common_vfwprintf_s(*options_ptr, Stream, Format, nullptr, (char*)va);
}
