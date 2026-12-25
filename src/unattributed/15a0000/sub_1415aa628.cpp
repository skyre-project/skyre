// name: vfwscanf_wrapper  // src: GUESS (confidence: medium) (comment says vfwscanf-style wrapper; calls __stdio_common_vfwscanf)
// vfwscanf-style wrapper: __stdio_common_vfwscanf(*opts|1, stdin, fmt, NULL, args)
#include <stddef.h>
#include "skd_ints.h"

// Opaque_1415aa628_ArgList: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415aa628_ArgList;

extern "C" void* crt_acrt_iob_func(int);  // 1415a9912
extern "C" void* crt_local_stdio_scanf_options();  // 1402d6b10
extern "C" int crt_stdio_common_vfwscanf(unsigned long long, void*, const wchar_t*, void*, void*);  // 1415b9d48

extern "C" int sub_1415aa628(const wchar_t* Format /* src: GUESS (medium) */, Opaque_1415aa628_ArgList* ArgList /* src: GUESS (medium) */) {
    void* stream = crt_acrt_iob_func(0);  // src: GUESS (high) (passed as the stdin-like stream argument)
    u64* options = (u64*)crt_local_stdio_scanf_options();  // src: GUESS (medium) (scanf options block, OR'd with 1)
    return crt_stdio_common_vfwscanf(*options | 1ULL, stream, Format, nullptr, ArgList);
}
