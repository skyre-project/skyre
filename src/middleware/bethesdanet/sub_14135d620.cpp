// name: bnet::OwnedPointer::~OwnedPointer_14135d620  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_14135d620: if a1[1] is non-null, call it with a1[0], clear a1[0], return the result (else null).
#include <windows.h>
extern "C" void* sub_14135d620(void** ownedSlot);
extern "C" void* sub_14135d620(void** ownedSlot /* src: GUESS (medium) */) {
    try {
        void* (*f)(void*) = (void* (*)(void*))ownedSlot[1];
        if (f) {
            void* r = f(ownedSlot[0]);
            ownedSlot[0] = 0;
            return r;
        }
        ownedSlot[0] = 0;
        return (void*)f;
    } catch (...) {
        throw;
    }
}
