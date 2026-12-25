// name: _vscanf_l  // src: GUESS (confidence: medium) (Wraps __stdio_common_vfscanf on stdin iob 0 with a locale argument, matching the CRT _vscanf_l shape)
#include "skd_ints.h"

// Opaque_1415ac18c_Arglist: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415ac18c_Arglist;
// sub_1415ac18c: __stdio_common_vfscanf wrapper (stream = __acrt_iob_func(0), options = *sub_1402d6b10()).

// Opaque_1415ac18c_Locale: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415ac18c_Locale;

extern "C" void* crt_acrt_iob_func(unsigned int);  // 1415a9912
extern "C" void* crt_local_stdio_scanf_options();  // 1402d6b10
extern "C" int crt_stdio_common_vfscanf(unsigned long long, void*, const char*, void*, void*);  // 1415b9d6c

extern "C" int sub_1415ac18c(const char* Format /* src: GUESS (high) */, Opaque_1415ac18c_Locale* Locale /* src: GUESS (medium) */, Opaque_1415ac18c_Arglist* Arglist /* src: GUESS (medium) */) {
    void* stream = crt_acrt_iob_func(0);  // src: GUESS (high) (stdin, iob index 0)
    u64* options = (u64*)crt_local_stdio_scanf_options();  // src: GUESS (medium)
    return crt_stdio_common_vfscanf(*options, stream, Format, Locale, Arglist);
}
