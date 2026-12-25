// name: _snwscanf_l  // src: GUESS (confidence: medium) (vararg wrapper over wide scanf, options word from CRT scanf-options getter, forwards to vswscanf)
#include <windows.h>
#include "skd_ints.h"

// Opaque_1415ab86c_va: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415ab86c_va;

extern "C" int crt_stdio_common_vswscanf(unsigned __int64 options, wchar_t* buffer, size_t count, const wchar_t* format, void* locale, char* va);  // 1415a9bca
extern "C" void* crt_local_stdio_scanf_options();  // 1402d6b10

// _snwscanf_l wrapper: forwards to _stdio_common_vswscanf with the option word from the CRT options table.
extern "C" int sub_1415ab86c(wchar_t* Buffer, size_t BufferCount, const wchar_t* Format, void* Locale, ...) {
    Opaque_1415ab86c_va* va = (Opaque_1415ab86c_va*)((char*)&Locale + sizeof(Locale));  // src: GUESS (medium)
    u64* options_ptr = (u64*)crt_local_stdio_scanf_options();  // src: GUESS (medium)
    return crt_stdio_common_vswscanf(*options_ptr, Buffer, BufferCount, Format, Locale, (char*)va);
}
