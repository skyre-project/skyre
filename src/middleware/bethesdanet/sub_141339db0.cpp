// name: bnet_std::Functional::CopyableCallable::Copy_141339db0  // src: EXE (RTTI: vtable slot 2 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// locals: src: GUESS (confidence: medium) (named from their use)
// Moves a 16-byte pair out of sub_1413332f0's result into *a2, zeroes the source, and runs the guard's deleter.
#include <windows.h>
namespace {
struct Guard {
    void* obj;
    void (*fn)(void*);
    ~Guard() {
        if (fn) fn(obj);
    }
};
}
extern "C" unsigned long long* bnet_std_Functional_ctor_332f0(void* g, unsigned long long** p, void* buffer, unsigned long long room);  // 1413332f0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long* sub_141339db0(void* unusedArg /* src: GUESS (low) */, unsigned long long* out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Guard g;
    unsigned long long* outSlot = out;
    unsigned long long* functional = bnet_std_Functional_ctor_332f0(&g, &outSlot, buffer, room);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
