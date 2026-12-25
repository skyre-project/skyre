// name: _vprintf_p_l  // src: GUESS (confidence: medium) (fetches stdout via __acrt_iob_func1, gets CRT options word, forwards format/locale/arglist to __stdi)
#include "skd_ints.h"

// Opaque_1415abcb8_ArgList: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415abcb8_ArgList;
// sub_1415abcb8: vfprintf_p wrapper writing to stdout with the CRT options word.

// Opaque_1415abcb8_Locale: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415abcb8_Locale;

extern "C" void* crt_acrt_iob_func(unsigned int);  // 1415a9912
extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vfprintf_p(unsigned long long, void*, const char*, void*, void*);  // 1415b9d66

extern "C" int sub_1415abcb8(const char* Format /* src: GUESS (high) */, Opaque_1415abcb8_Locale* Locale /* src: GUESS (high) */, Opaque_1415abcb8_ArgList* ArgList /* src: GUESS (high) */) {
    void* stream = crt_acrt_iob_func(1u);  // src: GUESS (medium) stdout handle, argument 1 is the stdout index
    u64* cOptions = (u64*)crt_local_stdio_printf_options();  // src: GUESS (medium) CRT options word getter
    return crt_stdio_common_vfprintf_p(*cOptions, stream, Format, Locale, ArgList);
}
