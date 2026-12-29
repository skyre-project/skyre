// name: bnet_std::Functional::CopyableCallable::Copy_141304de0  // src: GUESS (confidence: medium) (copies the stored function into a new callable and returns it)
// locals: src: GUESS (confidence: medium) (named from their use)
// Copies a 16-byte result from sub_141302a30 into *a2, clears the source, then runs the guard's callback.
#include <windows.h>

extern "C" unsigned long long* bnet_std_Functional_ctor_02a30(void* out, void* pp, void* buffer, unsigned long long room);  // 141302a30

namespace {
struct Guard {
    unsigned long long ctx;
    void (*fn)(unsigned long long);
    ~Guard() {
        if (fn) fn(ctx);
    }
};
}

extern "C" unsigned long long* sub_141304de0(unsigned long long unusedArg /* src: GUESS (low) */, unsigned long long* out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Guard g;
    unsigned long long* savedOut = out;
    unsigned long long* functional = bnet_std_Functional_ctor_02a30(&g, &savedOut, buffer, room);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
