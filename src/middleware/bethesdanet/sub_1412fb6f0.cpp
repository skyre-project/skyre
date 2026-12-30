// name: bnet_std::Functional::CopyableCallable::Copy_1412fb6f0  // src: GUESS (confidence: medium) (copies the stored function into a new callable and returns it)
// locals: src: GUESS (confidence: medium) (named from their use)
// Calls sub_1412f83d0, copies the 16-byte result into *a2, zeroes the source, then invokes the optional release callback.
#include <windows.h>
extern "C" void** bnet_std_Functional_ctor_f83d0(void** self, long long a2, void** buffer, unsigned long long room);  // 1412f83d0

namespace {
struct OutSlot {
    unsigned long long v7;
    void (*v8)(unsigned long long);
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void** sub_1412fb6f0(void* unusedArg /* src: GUESS (low) */, void** out /* src: GUESS (medium) */, void** buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    try {
        OutSlot o;
        void** target = out;
        void** functional = bnet_std_Functional_ctor_f83d0((void**)&o, (long long)&target, buffer, room);
        out[0] = functional[0];
        out[1] = functional[1];
        functional[0] = 0;
        functional[1] = 0;
        if (o.v8)
            o.v8(o.v7);
        return out;
    } catch (...) {
        throw;
    }
}
