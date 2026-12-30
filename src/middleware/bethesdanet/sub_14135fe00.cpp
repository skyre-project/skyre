// name: bnet::OwnedPointer::~OwnedPointer_14135fe00  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Resets a {object, deleter} pair: calls deleter(object) if set, then nulls the object slot.
#include <windows.h>

extern "C" void sub_14135fe00(void** ownedSlot /* src: GUESS (medium) */) {
    typedef void (*Fn)(void*);
    try {
        Fn f = (Fn)ownedSlot[1];
        if (f) {
            f(ownedSlot[0]);
            ownedSlot[0] = 0;
        } else {
            ownedSlot[0] = 0;
        }
    } catch (...) {
        throw;
    }
}
