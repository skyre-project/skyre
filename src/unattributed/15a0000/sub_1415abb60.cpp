// name: Stdio_VfprintfStdout  // src: GUESS (confidence: medium) (fetches stdout stream by fixed index 1, reads global option bits, forwards fmt/locale/args to a vfpr)
#include "skd_ints.h"

// Opaque_1415abb60_args: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415abb60_args;
// sub_1415abb60: vfprintf to stdout using the global printf options from sub_1401188a0

// Opaque_1415abb60_loc: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415abb60_loc;

extern "C" void* crt_acrt_iob_func(unsigned int);  // 1415a9912
extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vfprintf(unsigned long long, void*, const char*, void*, void*);  // 1415a9918

extern "C" int sub_1415abb60(const char* fmt /* src: GUESS (high) */, Opaque_1415abb60_loc* loc /* src: GUESS (medium) */, Opaque_1415abb60_args* args /* src: GUESS (medium) */) {
    void* stream = crt_acrt_iob_func(1);  // stream handle for stdout (argument 1)  // src: GUESS (medium)
    u64* opts = (u64*)crt_local_stdio_printf_options();  // global printf option bits  // src: GUESS (medium)
    return crt_stdio_common_vfprintf(*opts, stream, fmt, loc, args);
}
