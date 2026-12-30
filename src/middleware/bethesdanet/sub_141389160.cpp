// name: bnet::OwnedPointer::~OwnedPointer_141389160  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Calls optional callback a1[1] on payload a1[0], clears a1[0], returns callback result (or 0).
#include <windows.h>

typedef unsigned long long (*sub_141389160_fn)(void*);

extern "C" unsigned long long sub_141389160(void** ownedSlot /* src: GUESS (medium) */) {
    sub_141389160_fn f = (sub_141389160_fn)ownedSlot[1];
    try {
        if (f) {
            unsigned long long r = f(ownedSlot[0]);
            ownedSlot[0] = 0;
            return r;
        }
        ownedSlot[0] = 0;
        return (unsigned long long)f;
    } catch (...) {
        throw;
    }
}
