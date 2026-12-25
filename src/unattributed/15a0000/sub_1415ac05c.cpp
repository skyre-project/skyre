// name: vfscanf  // src: GUESS (confidence: medium) (fetches a static options word via a getter, then forwards stream, format, locale and arglist to __st)
#include "skd_ints.h"

// Opaque_1415ac05c_arglist: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415ac05c_arglist;
// sub_1415ac05c: vfscanf-style wrapper; fetches the stdio options word and forwards to __stdio_common_vfscanf.

// Opaque_1415ac05c_locale: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415ac05c_locale;

extern "C" void* crt_local_stdio_scanf_options();  // 1402d6b10
extern "C" int crt_stdio_common_vfscanf(unsigned long long options, void* stream, const char* format, void* locale, void* arglist);  // 1415b9d6c

extern "C" int sub_1415ac05c(void* stream /* src: GUESS (high) */, const char* format /* src: GUESS (high) */, Opaque_1415ac05c_locale* locale /* src: GUESS (high) */, Opaque_1415ac05c_arglist* arglist /* src: GUESS (high) */) {
    u64* optionsPtr = (u64*)crt_local_stdio_scanf_options();  // src: GUESS (medium)
    return crt_stdio_common_vfscanf(*optionsPtr, stream, format, locale, arglist);
}
