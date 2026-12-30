// name: bnet::OwnedPointer::~OwnedPointer_14131fec0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Calls optional callback a1[1] with a1[0], then clears a1[0]; returns callback result (or 0).
#include <windows.h>
namespace {
struct Clr {
    void** p;
    ~Clr() { *p = 0; }
};
}
extern "C" void* sub_14131fec0(void** self /* src: GUESS (high) */) {
    Clr g{self};
    void* (*fn)(void*) = (void* (*)(void*))self[1];
    if (fn)
        return fn(*self);
    return fn;
}
