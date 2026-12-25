// name: vscanf  // src: GUESS (confidence: high) (wraps __stdio_common_vfscanf on stdin acrt iob 0 with a null locale; a standard CRT vscanf shim)
#include "skd_ints.h"

// Opaque_1415ac28c_Arglist: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415ac28c_Arglist;
// sub_1415ac28c: __stdio_common_vfscanf wrapper over stdin (acrt iob 0), options|1, null locale.

// Opaque_1415ac28c_stdinFile: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415ac28c_stdinFile;

extern "C" void* crt_local_stdio_scanf_options();  // 1402d6b10
extern "C" void* crt_acrt_iob_func(int);  // 1415a9912
extern "C" int crt_stdio_common_vfscanf(unsigned long long, void*, char*, void*, void*);  // 1415b9d6c

extern "C" int sub_1415ac28c(char* Format /* src: GUESS (high) */, Opaque_1415ac28c_Arglist* Arglist /* src: GUESS (high) */) {
    Opaque_1415ac28c_stdinFile* stdinFile = (Opaque_1415ac28c_stdinFile*)crt_acrt_iob_func(0);  // src: GUESS (high) (acrt_iob_func(0) is stdin)
    u64* scanfOptions = (u64*)crt_local_stdio_scanf_options();  // src: GUESS (medium) (pointer to a 64-bit options word)
    return crt_stdio_common_vfscanf(*scanfOptions | 1ULL, stdinFile, Format, nullptr, Arglist);
}
