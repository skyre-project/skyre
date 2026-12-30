// name: FixedString::FixedString_141263070  // src: GUESS (confidence: high) (clears the string and appends the text)
// Zero-initialises a 0x21-byte record from *a2, mirrors field 0 into field 1, then calls sub_141270950(a1, v).
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_141263070_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141263070_p {
    long long begin;                    // 00  src: GUESS (low)
    long long end;                    // 08  src: GUESS (low)
    long long capacityEnd;                    // 10  src: GUESS (low)
    long long length;                    // 18  src: GUESS (low)
    unsigned char inlineText;                // 20  src: GUESS (low)
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_141263070_p) == 0x28, "Struct_141263070_p layout");
}

extern "C" void FixedString_Assign_OrWarn_70950(void* self, long long v);  // 141270950

extern "C" void* sub_141263070(void* self, long long* textPtr /* src: GUESS (medium) */) {
    Struct_141263070_p* p = (Struct_141263070_p*)self;
    try {
        long long v = *textPtr;
        p->begin = 0;
        p->end = 0;
        p->capacityEnd = 0;
        p->length = 0;
        p->inlineText = 0;
        _ReadWriteBarrier();
        p->end = p->begin;
        FixedString_Assign_OrWarn_70950(self, v);
    } catch (...) {
        throw;
    }
    return self;
}
