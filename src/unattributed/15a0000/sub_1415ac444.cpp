// name: scanf  // src: GUESS (confidence: high) (variadic wrapper forwarding format and va_list to __stdio_common_vfscanf on stdin)
#include "skd_ints.h"
// sub_1415ac444: scanf-family wrapper (__stdio_common_vfscanf over stdin with variadic args)

extern "C" void* crt_local_stdio_scanf_options();  // 1402d6b10
extern "C" void* crt_acrt_iob_func(int);  // 1415a9912
extern "C" int crt_stdio_common_vfscanf(unsigned long long, void*, const char*, void*, char*);  // 1415b9d6c

extern "C" int sub_1415ac444(char* format /* src: GUESS (high) */, ...) {
    char* arglist = (char*)&format + sizeof(void*);  // src: GUESS (high)
    void* stream = crt_acrt_iob_func(0);  // src: GUESS (medium)
    u64* options = (u64*)crt_local_stdio_scanf_options();  // src: GUESS (medium)
    return crt_stdio_common_vfscanf(*options, stream, format, 0, arglist);
}
