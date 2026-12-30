// name: bnet::OwnedPointer::~OwnedPointer_1412dca00  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1412dca00: if self[1] is set, call it with self[0] and clear self[0]; otherwise just clear self[0]. Returns the call's result.
#include <stddef.h>

extern "C" void* sub_1412dca00(void** self /* src: GUESS (medium) */) {
    try {
        void* (*fn)(void*) = (void* (*)(void*))self[1];
        if (fn) {
            void* r = fn(self[0]);
            self[0] = NULL;
            return r;
        }
        self[0] = NULL;
        return (void*)fn;
    } catch (...) {
        throw;
    }
}
