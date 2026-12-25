// name: bnet_std::Functional::CopyableCallable::Copy_1412fb6f0  // src: GUESS (confidence: medium) (copies the stored function into a new callable and returns it)
// locals: src: GUESS (confidence: medium) (named from their use)
// Calls sub_1412f83d0, copies the 16-byte result into *a2, zeroes the source, then invokes the optional release callback.
#include <windows.h>
extern "C" void** bnet_std_Functional_ctor_f83d0(void** a1, long long a2, void** a3, unsigned long long a4);  // 1412f83d0

namespace {
struct OutSlot {
    unsigned long long v7;
    void (*v8)(unsigned long long);
};
}

extern "C" void** sub_1412fb6f0(void* unusedArg /* src: GUESS (low) */, void** out /* src: GUESS (medium) */, void** a3, unsigned long long a4) {
    try {
        OutSlot o;
        void** v9 = out;
        void** functional = bnet_std_Functional_ctor_f83d0((void**)&o, (long long)&v9, a3, a4);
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
