// name: vscanf  // src: GUESS (confidence: high) (wraps __stdio_common_vfscanf with stdin iob index 0 and the stdio options block, matching the CRT vs)
#include "skd_ints.h"
// sub_1415ac1e4: vfscanf wrapper (stdio options from sub_1402d6b10, stream = stdin via _acrt_iob_func(0))

extern "C" void* crt_local_stdio_scanf_options();  // 1402d6b10
extern "C" void* crt_acrt_iob_func(unsigned int);  // 1415a9912
extern "C" int crt_stdio_common_vfscanf(unsigned long long, void*, const char*, void*, char*);  // 1415b9d6c

extern "C" int sub_1415ac1e4(const char* Format, char* Arglist) {
    void* stream = crt_acrt_iob_func(0);  // src: GUESS (high) (index 0 is stdin)
    u64* options = (u64*)crt_local_stdio_scanf_options();  // src: GUESS (medium) (stdio option flags block)
    return crt_stdio_common_vfscanf(*options, stream, Format, nullptr, Arglist);
}
