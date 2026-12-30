// name: bnet::CustomData::Entry::Entry_Move  // src: GUESS (confidence: medium) (clears the entry and takes key and value of the other over)
#include <windows.h>

namespace {
// Struct_141457c90_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141457c90_a2 {
    unsigned char _pad_0[0x20];
    unsigned char inlineBuffer[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141457c90_a2) == 0x28, "Struct_141457c90_a2 layout");
}

namespace {
// Struct_141457c90_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141457c90_a1 {
    unsigned char _pad_0[0x20];
    unsigned char inlineBuffer[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141457c90_a1) == 0x28, "Struct_141457c90_a1 layout");
}
extern "C" void FixedString_Append_ae090(unsigned long long* self, const char* text, unsigned long long length);  // 1412ae090
extern "C" void* sub_141457c90(Struct_141457c90_a1* self, void* object /* src: GUESS (low) */) {
    try {
        unsigned long long* d = (unsigned long long*)self;
        unsigned long long* s = (unsigned long long*)object;
        d[0] = 0;
        d[1] = 0;
        d[2] = 0;
        d[3] = 0;
        *(unsigned char*)&self->inlineBuffer = 0;
        d[1] = d[0];
        if (s[2] == s[0]) {
            FixedString_Append_ae090(d, (const char*)((Struct_141457c90_a2*)object)->inlineBuffer, s[3]);
        } else {
            if (self != object) {
                d[0] = s[0];
                d[1] = s[1];
                d[2] = s[2];
                s[0] = 0;
                s[1] = 0;
                s[2] = 0;
            }
            d[3] = s[3];
        }
        s[3] = 0;
        *((unsigned char*)((Struct_141457c90_a2*)object)->inlineBuffer) = 0;
        s[1] = s[0];
        d[8] = s[8];
        d[9] = s[9];
        s[8] = 0;
        s[9] = 0;
        return self;
    } catch (...) {
        throw;
    }
}
