// name: bnet::OwnedPointer::~OwnedPointer_1412598e0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
#include <windows.h>
extern "C" void* sub_1412598e0(void** ownedPair /* src: GUESS (medium) */) {
    void* r;
    try {
        void* (*fn)(void*) = (void* (*)(void*))ownedPair[1];
        if (fn) {
            r = fn(ownedPair[0]);
            ownedPair[0] = 0;
        } else {
            ownedPair[0] = 0;
            r = fn;
        }
    } catch (...) {
        throw;
    }
    return r;
}
