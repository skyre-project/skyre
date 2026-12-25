// name: vfscanf  // src: GUESS (confidence: medium) (forwards to the stdio core with options|1 and null locale, matching the UCRT vfscanf wrapper)
#include "skd_ints.h"

// Opaque_1415ac144_arglist: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415ac144_arglist;
// __stdio_common_vfscanf wrapper: vfscanf with options = *sub_1402d6b10() | 1, null locale

extern "C" void* crt_local_stdio_scanf_options();  // 1402d6b10
extern "C" int crt_stdio_common_vfscanf(unsigned long long options, void* stream, const char* format, void* locale, void* arglist);  // 1415b9d6c

extern "C" int sub_1415ac144(void* stream /* src: GUESS (medium) */, const char* format /* src: GUESS (medium) */, Opaque_1415ac144_arglist* arglist /* src: GUESS (medium) */) {
    u64* optionsPtr = (u64*)crt_local_stdio_scanf_options();  // src: GUESS (medium)
    return crt_stdio_common_vfscanf(*optionsPtr | 1ULL, stream, format, nullptr, arglist);
}
