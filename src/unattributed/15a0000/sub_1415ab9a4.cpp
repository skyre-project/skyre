// name: _vfprintf_l  // src: GUESS (confidence: high) (Stream/Format/Locale/ArgList signature matches the UCRT _vfprintf_l inline wrapper over __stdio_comm)
// sub_1415ab9a4: vfprintf-style wrapper; forwards to __stdio_common_vfprintf with the local options word.
#include <stdint.h>
#include <stddef.h>
#include "skd_ints.h"

// Opaque_1415ab9a4_Locale: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415ab9a4_Locale;

extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vfprintf(unsigned long long options, void* stream, const char* format, void* locale, char* arglist);  // 1415a9918

extern "C" int sub_1415ab9a4(void* Stream /* src: GUESS (high) */, const char* Format /* src: GUESS (high) */, Opaque_1415ab9a4_Locale* Locale /* src: GUESS (high) */, char* ArgList /* src: GUESS (high) */) {
    u64* optionsPtr = (u64*)crt_local_stdio_printf_options();  // src: GUESS (medium)
    return crt_stdio_common_vfprintf(*optionsPtr, Stream, Format, Locale, ArgList);
}
