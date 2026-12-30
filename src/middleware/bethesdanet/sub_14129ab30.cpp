// name: bnet_std::Functional::CopyableCallable::Copy_14129ab30  // src: EXE (RTTI: vtable slot 2 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
#include <stddef.h>
extern "C" void** bnet_std_Functional_ctor_991d0(void** self, long long a2, void** buffer, unsigned long long room);  // 1412991d0
namespace {
struct CleanupGuard {
    void* p;
    void (*fn)(void*);
    ~CleanupGuard() {
        if (fn) fn(p);
    }
};
}
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void** sub_14129ab30(void* unusedArg /* src: GUESS (low) */, void** out /* src: GUESS (medium) */, void** buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    CleanupGuard g;
    void** outCopy = out;
    void** functional = bnet_std_Functional_ctor_991d0(&g.p, (long long)&outCopy, buffer, room);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
