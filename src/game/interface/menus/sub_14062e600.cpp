// name: BSprintf  // src: FO4_PDB (BSprintf, grow rv6 G1)
#include "skd_ints.h"
// Variadic printf-style wrapper: vfprintf to stdout using options from sub_1401188a0().

extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" __declspec(dllimport) void* __acrt_iob_func(unsigned int);
extern "C" __declspec(dllimport) int __stdio_common_vfprintf(unsigned long long, void*, const char*, void*, char*);

extern "C" int sub_14062e600(const char* format /* src: GUESS (high) */, ...) {
    char* varargs = (char*)&format + sizeof(void*);  // src: GUESS (high) first variadic argument
    void* stream = __acrt_iob_func(1);  // src: GUESS (medium) stdout
    u64* options = (u64*)crt_local_stdio_printf_options();  // src: GUESS (medium) option flags
    return __stdio_common_vfprintf(*options, stream, format, 0, varargs);
}
