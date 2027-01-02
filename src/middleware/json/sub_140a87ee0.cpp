// name: Json::ValueIteratorBase::memberName  // src: GUESS (confidence: medium) (init string out-param a2 from *(*a1+0x20) with length (*(u32*)(*a1+0x28))>>2; returns a2)
// sub_140a87ee0: init string out-param a2 from *(*a1+0x20) with length (*(u32*)(*a1+0x28))>>2; returns a2
#include "msvc_std.h"

extern "C" long long* std_string_assign_0d1b0(long long* self, const void* src, unsigned long long n);  // 14010d1b0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long* sub_140a87ee0(long long* holder /* src: GUESS (medium) */, msvc::String* out /* src: GUESS (medium) */) {
    char* text = *(char**)(*(char**)holder + 0x20);
    if (text) {
        unsigned long long n = (unsigned long long)*(unsigned int*)(*(char**)holder + 0x28) >> 2;
        out->size = 0;
        out->capacity = 0xF;
        out->inlineChars[0] = 0;
        if (text != text + n) {
            std_string_assign_0d1b0((long long*)out, text, n);
            return (long long*)out;
        }
    } else {
        out->size = 0;
        out->capacity = 0xF;
        out->inlineChars[0] = 0;
    }
    return (long long*)out;
}
