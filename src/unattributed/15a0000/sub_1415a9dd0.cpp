// name: __stdio_common_vfwprintf_p  // src: GUESS (confidence: medium) (thin wrapper passing a CRT options word to sub_1415b9d42 with stream, format, locale, arglist; match)
#include "skd_ints.h"

// Opaque_1415a9dd0_arglist: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415a9dd0_arglist;
// sub_1415a9dd0: wrapper for __stdio_common_vfwprintf_p; passes *sub_1401188a0() as the options word.

// Opaque_1415a9dd0_locale: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415a9dd0_locale;

extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vfwprintf_p_b9d42(unsigned long long options /* src: GUESS (medium) */, void* stream /* src: GUESS (medium) */, wchar_t* format /* src: GUESS (medium) */, void* locale /* src: GUESS (medium) */, void* arglist /* src: GUESS (medium) */);  // 1415b9d42

extern "C" int sub_1415a9dd0(void* stream /* src: GUESS (medium) */, wchar_t* format /* src: GUESS (medium) */, Opaque_1415a9dd0_locale* locale /* src: GUESS (medium) */, Opaque_1415a9dd0_arglist* arglist /* src: GUESS (medium) */) {
    u64* optionsPtr = (u64*)crt_local_stdio_printf_options();  // src: GUESS (medium) pointer to the CRT options word
    return crt_stdio_common_vfwprintf_p_b9d42(*optionsPtr, stream, format, locale, arglist);
}
