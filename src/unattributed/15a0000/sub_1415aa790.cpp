// name: _vfswscanf_wrapper  // src: GUESS (confidence: medium) (calls vfwscanf with stdin and the CRT scanf options)
#include "skd_ints.h"

// Opaque_1415aa790_ap: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415aa790_ap;

extern "C" void* crt_acrt_iob_func(unsigned int);  // 1415a9912
extern "C" void* crt_local_stdio_scanf_options();  // 1402d6b10
extern "C" int crt_stdio_common_vfwscanf(unsigned long long opts, void* stream, const wchar_t* fmt, void* locale, char* ap);  // 1415b9d48

// swscanf-style wrapper: vfwscanf(stdin, format, locale, varargs)
extern "C" int sub_1415aa790(wchar_t* Format /* src: GUESS (high) (passed as the fmt argument) */, void* Locale /* src: GUESS (medium) (passed as the locale argument) */, ...) {
    void* stream;  // src: GUESS (high) (passed as the stream argument, result of sub_1415a9912(0) i.e. stdin)
    u64* scanf_options;  // src: GUESS (medium) (pointer to a 64-bit options word, dereferenced as the first argument)
    Opaque_1415aa790_ap* ap = (Opaque_1415aa790_ap*)((char*)&Locale + sizeof(Locale));  // src: GUESS (high) (start of the variadic arguments after Locale)
    stream = crt_acrt_iob_func(0);
    scanf_options = (u64*)crt_local_stdio_scanf_options();
    return crt_stdio_common_vfwscanf(*scanf_options, stream, Format, Locale, (char*)ap);
}
