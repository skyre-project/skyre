// name: bnet_std::Functional::CopyableCallable::Copy_1412fb630  // src: GUESS (confidence: medium) (copies the stored function into a new callable and returns it)
// sub_1412fb630: call sub_1412f8210 into a guard-owned pair, move the pair to *a2, zero the source, run the cleanup callback.
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>

namespace {
struct Guard {
    long long f;
    void (*fn)(long long);
    ~Guard() {
        if (fn) fn(f);
    }
};
}

extern "C" void** bnet_std_Functional_ctor_f8210(void** self, void* target, void** buffer, size_t room);  // 1412f8210

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void** sub_1412fb630(void* unusedArg /* src: GUESS (low) */, void** out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    void** target = out;
    Guard g;
    void** functional = bnet_std_Functional_ctor_f8210((void**)&g, &target, (void**)buffer, room);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
