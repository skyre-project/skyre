// name: snprintf_wrapper  // src: GUESS (confidence: medium) (variadic args forwarded to vsprintf-style core with buffer and count, returns -1 on error)
#include "skd_ints.h"

// Opaque_1415acbfc_va: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415acbfc_va;
// sub_1415acbfc: _sprintf_p-style wrapper; forwards to __stdio_common_vsprintf, returns -1 on error

extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vsprintf(unsigned long long options, char* buf, size_t count, const char* fmt, void* locale, char* va);  // 1415a987c

extern "C" int sub_1415acbfc(char* Buffer /* src: GUESS (medium) */, size_t BufferCount /* src: GUESS (medium) */, const char* Format /* src: GUESS (medium) */, ...) {
    Opaque_1415acbfc_va* va = (Opaque_1415acbfc_va*)((char*)&Format + sizeof(Format));  // src: GUESS (high) variadic args start after Format
    u64* options_ptr = (u64*)crt_local_stdio_printf_options();  // src: GUESS (medium) pointer to format options
    int ret = crt_stdio_common_vsprintf(*options_ptr, Buffer, BufferCount, Format, nullptr, (char*)va);  // src: GUESS (medium)
    if (ret < 0)
        return -1;
    return ret;  // src: GUESS (low)
}
