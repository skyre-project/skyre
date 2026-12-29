// name: bnet_std::Functional::CopyableCallable::Copy_141339e70  // src: EXE (RTTI: vtable slot 2 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141339e70: move 16-byte pair out of sub_1413334b0 result into a2, then invoke guarded cleanup fn
#include <windows.h>
#include <stdint.h>

namespace {
struct Guard {
    long long obj;
    void (*fn)(long long);
    ~Guard() {
        if (fn) fn(obj);
    }
};
}

extern "C" long long* bnet_std_Functional_ctor_334b0(Guard* g, long long** pp, void* buffer, unsigned long long room);  // 1413334b0

extern "C" long long* sub_141339e70(long long unusedArg /* src: GUESS (low) */, long long* out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    long long* savedOut = out;
    Guard g;
    long long* functional = bnet_std_Functional_ctor_334b0(&g, &savedOut, buffer, room);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
