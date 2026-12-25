// name: vfwscanf_l  // src: GUESS (confidence: medium) (UCRT-style wrapper: takes FILE stream and locale, ORs a static options word with 1, forwards to __st)
#include "skd_ints.h"

// Opaque_1415aa48c_arglist: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415aa48c_arglist;
// sub_1415aa48c: wide-char vfscanf wrapper; options = *sub_1402d6b10() | 1, forwards to __stdio_common_vfwscanf

// Opaque_1415aa48c_locale: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415aa48c_locale;

extern "C" void* crt_local_stdio_scanf_options();  // 1402d6b10
extern "C" int crt_stdio_common_vfwscanf(unsigned long long options, void* stream, const wchar_t* format, void* locale, void* arglist);  // 1415b9d48

extern "C" int sub_1415aa48c(void* stream /* src: GUESS (medium) */, const wchar_t* format /* src: GUESS (medium) */, Opaque_1415aa48c_locale* locale /* src: GUESS (medium) */, Opaque_1415aa48c_arglist* arglist /* src: GUESS (medium) */) {
    u64* optionsPtr = (u64*)crt_local_stdio_scanf_options();  // src: GUESS (medium)
    // Bit 0 is forced on in the shared options word before forwarding.
    return crt_stdio_common_vfwscanf(*optionsPtr | 1ULL, stream, format, locale, arglist);
}
