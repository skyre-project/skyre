// name: _vfwscanf_l  // src: GUESS (confidence: medium) (UCRT-style wrapper: fetches a scanf options word and forwards stream, format, locale and arglist to )
#include "skd_ints.h"

// Opaque_1415aa3f8_arglist: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415aa3f8_arglist;
// sub_1415aa3f8: vfwscanf wrapper; loads options word from sub_1402d6b10() and forwards to __stdio_common_vfwscanf

// Opaque_1415aa3f8_locale: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415aa3f8_locale;

extern "C" void* crt_local_stdio_scanf_options();  // 1402d6b10
extern "C" int crt_stdio_common_vfwscanf(unsigned long long options /* src: GUESS (medium) */, void* stream /* src: GUESS (medium) */, const wchar_t* format /* src: GUESS (medium) */, void* locale /* src: GUESS (medium) */, void* arglist /* src: GUESS (medium) */);  // 1415b9d48

extern "C" int sub_1415aa3f8(void* stream /* src: GUESS (medium) */, const wchar_t* format /* src: GUESS (medium) */, Opaque_1415aa3f8_locale* locale /* src: GUESS (medium) */, Opaque_1415aa3f8_arglist* arglist /* src: GUESS (medium) */) {
    // options word is read through the pointer returned by sub_1402d6b10
    u64* optionsPtr = (u64*)crt_local_stdio_scanf_options();  // src: GUESS (medium)
    return crt_stdio_common_vfwscanf(*optionsPtr, stream, format, locale, arglist);
}
