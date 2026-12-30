// name: bnet_std::Functional::CopyableCallable::Move_1413a5670  // src: GUESS (confidence: medium) (moves the stored value into a new callable, in the caller's buffer when it fits, and returns it)
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_1413a5670_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413a5670_self {
    unsigned char _pad_0[0x8];
    unsigned char capturedState[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1413a5670_self) == 0x10, "Struct_1413a5670_self layout");
}

extern "C" long long* bnet_std_Functional_ctor_a4430(void* out, void* p, void* room, unsigned long long roomSize);  // 1413a4430

namespace {
struct Guard {
    long long v;
    void (*fn)(long long);
    ~Guard() {
        if (fn) fn(v);
    }
};
}

// Moves the pair returned by sub_1413a4430 into out, clears the source, and releases the holder's functor.
extern "C" long long* sub_1413a5670(Struct_1413a5670_self* self, long long* out, void* room /* src: GUESS (medium) */, unsigned long long roomSize /* src: GUESS (medium) */) {
    Guard g;
    long long* r = bnet_std_Functional_ctor_a4430(&g, &self->capturedState, room, roomSize);
    out[0] = r[0];
    out[1] = r[1];
    r[0] = 0;
    r[1] = 0;
    return out;
}
