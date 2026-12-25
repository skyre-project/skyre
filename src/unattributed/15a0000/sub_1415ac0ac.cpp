// name: vfscanf  // src: GUESS (confidence: high) (UCRT stdio wrapper; loads scanf options from __local_stdio_scanf_options and calls __stdio_common_vf)
#include "skd_ints.h"
// sub_1415ac0ac: vfscanf-style wrapper; loads options qword from sub_1402d6b10() and forwards to __stdio_common_vfscanf.

extern "C" void* crt_local_stdio_scanf_options();  // 1402d6b10
extern "C" int crt_stdio_common_vfscanf(unsigned long long options, void* stream, const char* format, void* locale, char* arglist);  // 1415b9d6c

extern "C" int sub_1415ac0ac(void* Stream /* src: GUESS (high) */, const char* Format /* src: GUESS (high) */, char* Arglist /* src: GUESS (high) */) {
    u64* optionsPtr = (u64*)crt_local_stdio_scanf_options();  // src: GUESS (medium)
    return crt_stdio_common_vfscanf(*optionsPtr, Stream, Format, nullptr, Arglist);
}
