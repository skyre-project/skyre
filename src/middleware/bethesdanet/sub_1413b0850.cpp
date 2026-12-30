// name: bnet::OwnedPointer::~OwnedPointer_1413b0850  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1413b0850: if a1[1] is non-null, call it with a1[0] and return its result; then zero a1[0].
#include <windows.h>
typedef void* (*FnT_1413b0850)(void*);
extern "C" void* sub_1413b0850(void** ownedSlot /* src: GUESS (medium) */) {
    void* result;
    try {
        FnT_1413b0850 f = (FnT_1413b0850)ownedSlot[1];
        if (f) {
            result = f(ownedSlot[0]);
            ownedSlot[0] = 0;
        } else {
            ownedSlot[0] = 0;
            result = (void*)f;
        }
    } catch (...) {
        throw;
    }
    return result;
}
