// name: vsscanf  // src: GUESS (confidence: high) (thin wrapper over the UCRT stdio scan core with options from getter and count=-1)
#include "skd_ints.h"

// Opaque_1415ace5c_ArgList: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415ace5c_ArgList;
// sub_1415ace5c: __stdio_common_vsscanf wrapper (options from sub_1402d6b10, count=-1)

// Opaque_1415ace5c_Locale: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415ace5c_Locale;

extern "C" void* crt_local_stdio_scanf_options();  // 1402d6b10
extern "C" int crt_stdio_common_vsscanf(unsigned long long options, char* buffer, size_t count, char* format, void* locale, void* arglist);  // 1415a9906

extern "C" int sub_1415ace5c(char* Buffer /* src: GUESS (high) */, char* Format /* src: GUESS (high) */, Opaque_1415ace5c_Locale* Locale /* src: GUESS (medium) */, Opaque_1415ace5c_ArgList* ArgList /* src: GUESS (high) */) {
    u64* optionsPtr = (u64*)crt_local_stdio_scanf_options();  // src: GUESS (medium)
    return crt_stdio_common_vsscanf(*optionsPtr, Buffer, -1, Format, Locale, ArgList);
}
