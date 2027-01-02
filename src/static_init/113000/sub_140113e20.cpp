// name: std::string::substr  // src: GUESS (confidence: high) (MSVC SSO string layout size at +0x10, capacity at +0x18, throws out_of_range when pos exceeds size, )
#include "msvc_std.h"

extern "C" long long* std_string_assign_0d1b0(long long* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" __declspec(noreturn) void std_String_base_Xran(void);

// string substr(pos, n): builds result in out-buffer, returns it
extern "C" long long* sub_140113e20(void* self, void* out, size_t pos, size_t n) {
    msvc::String* s = (msvc::String*)self;
    msvc::String* o = (msvc::String*)out;
    o->size = 0;
    o->capacity = 0xF;
    *(char*)o = 0;
    unsigned long long size = s->size;
    if (size < pos)
        std_String_base_Xran();
    unsigned long long rem = size - pos;
    if (rem < n)
        n = rem;
    char* data = (char*)s;
    if (s->capacity >= 0x10)
        data = s->heapChars;
    std_string_assign_0d1b0((long long*)o, data + pos, n);
    return (long long*)o;
}
