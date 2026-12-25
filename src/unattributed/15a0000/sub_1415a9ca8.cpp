// name: vfwprintf_wrapper  // src: GUESS (confidence: medium) (fetches a stdio options word and forwards stream, format, locale, and arglist to the vfwprintf backe)
#include "skd_ints.h"

// Opaque_1415a9ca8_arglist: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415a9ca8_arglist;
// sub_1415a9ca8: wide vfprintf wrapper; fetches options word and forwards to __stdio_common_vfwprintf

// Opaque_1415a9ca8_locale: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415a9ca8_locale;

extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vfwprintf(unsigned __int64 options, void* stream, const wchar_t* format, void* locale, void* arglist);  // 1415b9d36

extern "C" int sub_1415a9ca8(void* stream /* src: GUESS (medium) output FILE* passed through */, const wchar_t* format /* src: GUESS (medium) wide format string */, Opaque_1415a9ca8_locale* locale /* src: GUESS (low) locale handle */, Opaque_1415a9ca8_arglist* arglist /* src: GUESS (medium) va_list of arguments */) {
    u64* optionsWord = (u64*)crt_local_stdio_printf_options();  // src: GUESS (medium) pointer to the stdio options word
    return crt_stdio_common_vfwprintf(*optionsWord, stream, format, locale, arglist);
}
