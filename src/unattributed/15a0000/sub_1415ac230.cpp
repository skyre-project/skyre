// name: vscanf  // src: GUESS (confidence: high) (wraps stdin stream with scanf option flags and forwards format and va_list to the common vfscanf cor)
#include "skd_ints.h"

// Opaque_1415ac230_Arglist: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415ac230_Arglist;
// sub_1415ac230: vfscanf-style wrapper (stdin, options = *sub_1402d6b10() | 1)

// Opaque_1415ac230_Locale: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415ac230_Locale;

extern "C" void* crt_local_stdio_scanf_options();  // 1402d6b10
extern "C" void* crt_acrt_iob_func(unsigned int);  // 1415a9912
extern "C" int crt_stdio_common_vfscanf(unsigned long long options, void* stream, char* format, void* locale, void* arglist);  // 1415b9d6c

extern "C" int sub_1415ac230(char* Format /* src: GUESS (high) */, Opaque_1415ac230_Locale* Locale /* src: GUESS (medium) */, Opaque_1415ac230_Arglist* Arglist /* src: GUESS (high) */) {
    void* stream = crt_acrt_iob_func(0);  // src: GUESS (medium) stdin stream
    u64* optionsPtr = (u64*)crt_local_stdio_scanf_options();  // src: GUESS (medium) pointer to option flags
    return crt_stdio_common_vfscanf(*optionsPtr | 1ULL, stream, Format, Locale, Arglist);
}
