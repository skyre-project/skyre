// name: bnet::OwnedPointer::~OwnedPointer_14131fec0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Calls optional callback a1[1] with a1[0], then clears a1[0]; returns callback result (or 0).
#include <windows.h>
namespace {
struct Clr {
    void** p;
    ~Clr() { *p = 0; }
};
}
extern "C" void* sub_14131fec0(void** a1) {
    Clr g{a1};
    void* (*fn)(void*) = (void* (*)(void*))a1[1];
    if (fn)
        return fn(*a1);
    return fn;
}
