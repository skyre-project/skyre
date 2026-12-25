// name: bnet::OwnedPointer::~OwnedPointer_1412dca00  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1412dca00: if a1[1] is set, call it with a1[0] and clear a1[0]; otherwise just clear a1[0]. Returns the call's result.
#include <stddef.h>

extern "C" void* sub_1412dca00(void** a1) {
    try {
        void* (*fn)(void*) = (void* (*)(void*))a1[1];
        if (fn) {
            void* r = fn(a1[0]);
            a1[0] = NULL;
            return r;
        }
        a1[0] = NULL;
        return (void*)fn;
    } catch (...) {
        throw;
    }
}
