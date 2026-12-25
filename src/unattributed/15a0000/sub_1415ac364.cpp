// name: __acrt_stdio_vfprintf_wrapper  // src: GUESS (confidence: medium) (calls stdio options getter, ORs bit 0, forwards to vfprintf core)
#include "skd_ints.h"

// Opaque_1415ac364_va: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415ac364_va;

// Opaque_1415ac364_locale: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415ac364_locale;

extern "C" void* crt_local_stdio_scanf_options();  // 1402d6b10
extern "C" int crt_stdio_common_vfscanf(unsigned long long opts /* src: GUESS (medium) */, void* stream /* src: GUESS (medium) */, char* format /* src: GUESS (medium) */, void* locale /* src: GUESS (medium) */, char* va /* src: GUESS (medium) */);  // 1415b9d6c

extern "C" int sub_1415ac364(void* stream /* src: GUESS (medium) */, char* format /* src: GUESS (medium) */, Opaque_1415ac364_locale* locale /* src: GUESS (medium) */, ...) {
    Opaque_1415ac364_va* va = (Opaque_1415ac364_va*)((char*)&locale + 8);  // src: GUESS (high) (va_list start past the fixed locale parameter)
    u64* options_ptr = (u64*)crt_local_stdio_scanf_options();  // src: GUESS (medium) (pointer to the stdio options word)
    return crt_stdio_common_vfscanf(*options_ptr | 1ULL, stream, format, locale, (char*)va);
}
