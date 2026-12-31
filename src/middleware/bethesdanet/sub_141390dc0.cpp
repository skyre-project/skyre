// name: bnet::OwnedPointer::~OwnedPointer_141390dc0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Calls fn(obj) if set, then zeroes obj; returns fn's result (or fn, which is null, when unset).
#include <windows.h>
namespace {
typedef void* (*Fn)(void*);
struct Clr {
    void** p;
    ~Clr() { *p = 0; }
};
}
extern "C" Fn sub_141390dc0(void** ownedSlot /* src: GUESS (medium) */) noexcept {
    Clr g{ownedSlot};
    Fn result = (Fn)ownedSlot[1];
    if (result) {
        result = (Fn)result(ownedSlot[0]);
    }
    return result;
}
