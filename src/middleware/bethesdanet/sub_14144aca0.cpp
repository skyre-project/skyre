// name: FixedString::FixedString_Move_14144aca0  // src: GUESS (confidence: medium) (clears the string and takes text or heap block of another over, which is left empty)
// Move-construct a container at a1 from a2 (pointer triple + size + inline flag); returns a1.
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_14144aca0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14144aca0_p {
    unsigned char _pad_0[0x20];
    unsigned char inlineBuffer;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_14144aca0_p) == 0x21, "Struct_14144aca0_p layout");
}

namespace {
// Struct_14144aca0_q: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14144aca0_q {
    unsigned char _pad_0[0x20];
    unsigned char inlineBuffer;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_14144aca0_q) == 0x21, "Struct_14144aca0_q layout");
}

extern "C" void FixedString_Append_702c0(unsigned long long* self, const char* text, unsigned long long length);  // 1412702c0

extern "C" void* sub_14144aca0(void* self, void* other /* src: GUESS (medium) */) {
    try {
        Struct_14144aca0_p* p = (Struct_14144aca0_p*)self;
        Struct_14144aca0_q* q = (Struct_14144aca0_q*)other;
        ((unsigned long long*)p)[0] = 0;
        ((unsigned long long*)p)[1] = 0;
        ((unsigned long long*)p)[2] = 0;
        ((unsigned long long*)p)[3] = 0;
        p->inlineBuffer = 0;
        ((unsigned long long*)p)[1] = ((unsigned long long*)p)[0];
        if (((unsigned long long*)q)[2] == ((unsigned long long*)q)[0]) {
            FixedString_Append_702c0((unsigned long long*)p, (const char*)&q->inlineBuffer, ((unsigned long long*)q)[3]);
        } else {
            if ((unsigned long long*)p != (unsigned long long*)q) {
                ((unsigned long long*)p)[0] = ((unsigned long long*)q)[0];
                ((unsigned long long*)p)[1] = ((unsigned long long*)q)[1];
                ((unsigned long long*)p)[2] = ((unsigned long long*)q)[2];
                ((unsigned long long*)q)[0] = 0;
                ((unsigned long long*)q)[1] = 0;
                ((unsigned long long*)q)[2] = 0;
            }
            ((unsigned long long*)p)[3] = ((unsigned long long*)q)[3];
        }
        ((unsigned long long*)q)[3] = 0;
        q->inlineBuffer = 0;
        ((unsigned long long*)q)[1] = ((unsigned long long*)q)[0];
        return self;
    } catch (...) {
        throw;
    }
}
