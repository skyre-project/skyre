// name: bnet_std::Functional::CopyableCallable::Copy_141465a30  // src: GUESS (confidence: medium) (copies the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// Calls sub_14145dd00 into a guard, moves its 16-byte result to *a2, zeroes the source, runs guard cleanup, returns a2.
#include <windows.h>

namespace {
// Struct_141465a30_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141465a30_self {
    unsigned char _pad_0[0x8];
    void* capturedState;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_141465a30_self) == 0x10, "Struct_141465a30_self layout");
}

extern "C" void* bnet_std_Functional_ctor_5dd00(void* guard, void* srcSlot, void* buffer, unsigned long long room);  // 14145dd00

namespace {
struct Guard {
    long long p;
    void (*fn)(long long);
    ~Guard() {
        if (fn) fn(p);
    }
};
}

extern "C" void* sub_141465a30(Struct_141465a30_self* self, void* out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    void* unk08 = self->capturedState;
    Guard g;
    void** functional = (void**)bnet_std_Functional_ctor_5dd00(&g, &unk08, buffer, room);
    ((void**)out)[0] = functional[0];
    ((void**)out)[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
