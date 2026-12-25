// name: vwscanf_l  // src: GUESS (confidence: medium) (wide-char scanf wrapper using stdin, shared scanf option bits OR'd with 1, forwards to scanf core)
#include "skd_ints.h"

// Opaque_1415aa5cc_ArgList: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415aa5cc_ArgList;
// sub_1415aa5cc: vfwscanf_l wrapper (stdin stream, options|1, forwards format/locale/arglist)

// Opaque_1415aa5cc_Locale: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415aa5cc_Locale;

extern "C" void* crt_acrt_iob_func(unsigned int);  // 1415a9912
extern "C" void* crt_local_stdio_scanf_options();  // 1402d6b10
extern "C" int crt_stdio_common_vfwscanf(unsigned long long options, void* stream, const wchar_t* format, void* locale, void* arglist);  // 1415b9d48

extern "C" int sub_1415aa5cc(const wchar_t* Format /* src: GUESS (medium) scanf format string */, Opaque_1415aa5cc_Locale* Locale /* src: GUESS (medium) locale handle passed through */, Opaque_1415aa5cc_ArgList* ArgList /* src: GUESS (medium) va_list of conversion targets */) {
    void* stdinStream = crt_acrt_iob_func(0);  // src: GUESS (medium) stdin stream handle, argument 0 selects stdin
    u64* optionsPtr = (u64*)crt_local_stdio_scanf_options();  // src: GUESS (medium) pointer to the shared scanf option bits
    // Set the low option bit before forwarding to the scanf core.
    return crt_stdio_common_vfwscanf(*optionsPtr | 1ULL, stdinStream, Format, Locale, ArgList);
}
