// name: bnet_std::Functional::CopyableCallable::Copy_14129ec80  // src: EXE (RTTI: vtable slot 2 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// locals: src: GUESS (confidence: medium) (named from their use)
// Move-out of a 16-byte record via sub_14129d7d0, zeroing source and invoking the saved callback on exit.
#include <stddef.h>

extern "C" unsigned long long* bnet_std_Functional_ctor_9d7d0(void* out, void* src, void* buffer, void* room);  // 14129d7d0

namespace {
struct Guard {
    unsigned long long p;
    void (*fn)(unsigned long long);
    ~Guard() {
        if (fn)
            fn(p);
    }
};
}

extern "C" unsigned long long* sub_14129ec80(void* unusedArg /* src: GUESS (low) */, unsigned long long* out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, void* room /* src: GUESS (medium) */) {
    Guard g;
    unsigned long long* sourcePtr = out;
    unsigned long long* functional = bnet_std_Functional_ctor_9d7d0(&g, &sourcePtr, buffer, room);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
