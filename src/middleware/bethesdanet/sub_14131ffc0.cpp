// name: bnet::OwnedPointer::~OwnedPointer_14131ffc0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Calls a1[1](a1[0]) if non-null, then clears a1[0]; returns the callback result.
#include <windows.h>
namespace {
struct ClearGuard {
    void** slot;
    ~ClearGuard() { slot[0] = 0; }
};
}
extern "C" void* sub_14131ffc0(void** self /* src: GUESS (high) */) noexcept {
    ClearGuard g{self};
    void* r = self[1];
    if (r)
        r = ((void* (*)(void*))r)(self[0]);
    return r;
}
