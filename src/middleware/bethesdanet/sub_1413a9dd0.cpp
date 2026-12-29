// name: bnet_std::Functional::CopyableCallable::Copy_1413a9dd0  // src: GUESS (confidence: medium) (copies the stored function into a new callable and returns it)
// locals: src: GUESS (confidence: medium) (named from their use)
// Moves a 16-byte record out of sub_1413a6fd0's result into a2, zeroes the source, then runs a deferred cleanup callback.
#include <windows.h>

extern "C" void* bnet_std_Functional_ctor_a6fd0(void* a, void* b, void* c, void* d);  // 1413a6fd0

namespace {
struct Guard {
    unsigned long long v;
    void (*f)(unsigned long long);
    ~Guard() {
        if (f) f(v);
    }
};
}

extern "C" void* sub_1413a9dd0(void* unusedArg /* src: GUESS (low) */, void** out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, void* room /* src: GUESS (medium) */) {
    Guard g;
    void* savedOut = out;
    unsigned long long* functional = (unsigned long long*)bnet_std_Functional_ctor_a6fd0(&g.v, &savedOut, buffer, room);
    *(unsigned long long*)out = functional[0];
    ((unsigned long long*)out)[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
