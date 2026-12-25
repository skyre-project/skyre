// name: vsprintf_p_wrapper  // src: GUESS (confidence: medium) (fetches stdio options global, calls _vsprintf_p-style core with nullptr locale, returns -1 on error)
// FID_conflict:Format wrapper: _vsprintf_p with stdio options, returns -1 on error
#include <stddef.h>
#include "skd_ints.h"

extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vsprintf_p(unsigned long long options /* src: GUESS (medium) */, char* buf /* src: GUESS (medium) */, size_t count /* src: GUESS (medium) */, const char* fmt /* src: GUESS (medium) */, void* locale /* src: GUESS (medium) */, char* args /* src: GUESS (medium) */);  // 1415b9d72

extern "C" int sub_1415ac6cc(char* Buffer /* src: GUESS (high) */, size_t BufferCount /* src: GUESS (high) */, const char* Format /* src: GUESS (high) */, char* ArgList /* src: GUESS (high) */) {
    u64* optionsPtr = (u64*)crt_local_stdio_printf_options();  // src: GUESS (medium) (pointer to stdio options global)
    int written = crt_stdio_common_vsprintf_p(*optionsPtr, Buffer, BufferCount, Format, nullptr, ArgList);  // src: GUESS (medium) (vsprintf_p result)
    if (written < 0)
        return -1;
    return written;  // src: GUESS (low)
}
