// name: bnet::OwnedPointer::~OwnedPointer_141354400  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Calls holder->fn(holder->ctx) if fn is set, then clears ctx; returns the fn value.
#include <windows.h>
namespace {
struct ClearOnExit {
    void** p;
    ClearOnExit(void** q) : p(q) {}
    ~ClearOnExit() { *p = 0; }
};
}
extern "C" void* sub_141354400(void** a1) {
    ClearOnExit g(a1);
    void* (*fn)(void*) = (void* (*)(void*))a1[1];
    if (fn)
        return fn(a1[0]);
    return fn;
}
