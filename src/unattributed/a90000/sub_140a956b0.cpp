// name: sscanf  // src: GUESS (confidence: high) (__stdio_common_vsscanf without a length limit or a locale; Json::Reader::decodeDouble and ReadSetting use it)
// sub_140a956b0: sscanf wrapper -> __stdio_common_vsscanf(*sub_1402d6b10(), buf, -1, fmt, NULL, va)
#include "skd_ints.h"

// Opaque_140a956b0_va: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a956b0_va;

extern "C" void* crt_local_stdio_scanf_options();  // 1402d6b10

extern "C" __declspec(dllimport) int __stdio_common_vsscanf(unsigned long long options, char* buffer, size_t count, char* format, void* locale, void* va);

extern "C" int sub_140a956b0(char* Buffer /* src: GUESS (high) scanf input buffer */, char* Format /* src: GUESS (high) scanf format string */, ...) {
    Opaque_140a956b0_va* va = (Opaque_140a956b0_va*)((char*)&Format + 8);  // src: GUESS (medium) vararg cursor just past Format
    u64* optionsPtr = (u64*)crt_local_stdio_scanf_options();  // src: GUESS (medium) holds the scanf options word
    return __stdio_common_vsscanf(*optionsPtr, Buffer, -1, Format, nullptr, va);
}
