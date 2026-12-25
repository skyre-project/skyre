// name: vfwscanf  // src: GUESS (confidence: high) (forwards stdin, default scanf options and wide format/locale/arglist to __stdio_common_vfwscanf, the)
#include "skd_ints.h"
#include <stdarg.h>
// sub_1415aa528: vfwscanf wrapper (stdin + default stdio options) forwarding to __stdio_common_vfwscanf.

// Opaque_1415aa528_Locale: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415aa528_Locale;

// Opaque_1415aa528_stdinFile: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415aa528_stdinFile;

extern "C" void* crt_acrt_iob_func(int);  // 1415a9912
extern "C" void* crt_local_stdio_scanf_options();  // 1402d6b10
extern "C" int crt_stdio_common_vfwscanf(unsigned long long options, void* file, wchar_t* format, void* locale, void* arglist);  // 1415b9d48

extern "C" int sub_1415aa528(wchar_t* Format /* src: GUESS (high) */, Opaque_1415aa528_Locale* Locale /* src: GUESS (medium) */, va_list ArgList /* src: GUESS (medium) */) {
    Opaque_1415aa528_stdinFile* stdinFile = (Opaque_1415aa528_stdinFile*)crt_acrt_iob_func(0);  // src: GUESS (medium) (arg 0 selects stdin)
    u64* optionsPtr = (u64*)crt_local_stdio_scanf_options();  // src: GUESS (medium) (default scanf options getter)
    return crt_stdio_common_vfwscanf(*optionsPtr, stdinFile, Format, Locale, ArgList);
}
