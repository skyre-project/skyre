// name: _snwscanf_s  // src: GUESS (confidence: high) (variadic wrapper forwarding to __stdio_common_vswscanf with options|1, standard UCRT pattern)
#include "skd_ints.h"
#include <stdarg.h>
// _snwscanf_s wrapper: forwards to __stdio_common_vswscanf with options|1 and NULL locale.

extern "C" void* crt_local_stdio_scanf_options();  // 1402d6b10
extern "C" int crt_stdio_common_vswscanf(unsigned long long options /* src: GUESS (medium) */, wchar_t* buf /* src: GUESS (medium) */, size_t count /* src: GUESS (medium) */, const wchar_t* format /* src: GUESS (medium) */, void* locale /* src: GUESS (medium) */, char* va /* src: GUESS (high) */);  // 1415a9bca

extern "C" int sub_1415ab954(wchar_t* Buffer, size_t BufferCount, wchar_t* Format, ...) {
    va_list va = (va_list)&Format + sizeof(void*);  // src: GUESS (high) (address of first variadic argument)
    u64* options_ptr = (u64*)crt_local_stdio_scanf_options();  // src: GUESS (medium) (points to the CRT options word)
    return crt_stdio_common_vswscanf(*options_ptr | 1ULL, Buffer, BufferCount, Format, nullptr, va);
}
