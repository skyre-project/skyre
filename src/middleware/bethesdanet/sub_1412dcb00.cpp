// name: bnet::OwnedPointer::~OwnedPointer_1412dcb00  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Calls the stored release fn (a1[1]) on a1[0] if set, then nulls a1[0]; returns the call result.
#include <windows.h>
namespace {
struct Clr {
    void** p;
    ~Clr() { *p = 0; }
};
}
extern "C" void* sub_1412dcb00(void** self /* src: GUESS (medium) */) noexcept {
    Clr g{self};
    void* r = self[1];
    if (r) {
        r = ((void* (*)(void*))self[1])(self[0]);
    }
    return r;
}
