// name: std::string::substr  // src: GUESS (confidence: high) (SSO check at +0x18 vs 16, throws out_of_range when pos exceeds size, builds new string from data+pos)
#include <windows.h>
#include "msvc_std.h"
#include <stdint.h>
#include <stddef.h>

extern "C" long long* std_string_assign_0d1b0(long long* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" void std_String_base_Xran(void);  // 140114ab0

extern "C" long long* sub_140114ad0(long long* object /* src: GUESS (low) */, msvc::String* source /* src: GUESS (medium) */, unsigned long long offset /* src: GUESS (medium) */, unsigned long long count /* src: GUESS (medium) */) {
    unsigned long long size = source->size;
    if (size < offset) {
        std_String_base_Xran();
        __assume(0);
    }
    unsigned long long rem = size - offset;
    if (rem < count)
        count = rem;
    char* data = (char*)source;
    if (source->capacity >= 0x10)
        data = source->heapChars;
    return std_string_assign_0d1b0(object, data + offset, count);
}
