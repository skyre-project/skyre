// name: CRT_vfprintf_stdout_l  // src: GUESS (confidence: medium) (gets stdout via fetch1, reads CRT options word, forwards format/locale/args to stdio vfprintf)
#include "skd_ints.h"

// Opaque_1415abc0c_ArgList: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415abc0c_ArgList;
// Thin wrapper: vfprintf_s to stdout with the CRT options word (no EH frame, no RAII).

// Opaque_1415abc0c_Locale: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415abc0c_Locale;

extern "C" void* crt_acrt_iob_func(unsigned int);  // 1415a9912
extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vfprintf_s(unsigned long long, void*, const char*, void*, void*);  // 1415b9d60

extern "C" int sub_1415abc0c(const char* Format /* src: GUESS (high) printf-style format string */, Opaque_1415abc0c_Locale* Locale /* src: GUESS (medium) locale handle passed through */, Opaque_1415abc0c_ArgList* ArgList /* src: GUESS (medium) va_list forwarded to vfprintf */) {
    void* stdoutStream = crt_acrt_iob_func(1u);  // src: GUESS (medium) stdout handle from fetch with id 1
    u64* optionsPtr = (u64*)crt_local_stdio_printf_options();  // src: GUESS (medium) CRT options word location
    return crt_stdio_common_vfprintf_s(*optionsPtr, stdoutStream, Format, Locale, ArgList);
}
