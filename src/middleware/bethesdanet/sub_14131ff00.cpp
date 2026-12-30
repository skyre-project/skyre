// name: bnet::OwnedPointer::~OwnedPointer_14131ff00  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_14131ff00: if fn (self[1]) is set, call fn(self[0]); then clear self[0] and return the result.
#include <windows.h>

extern "C" void* sub_14131ff00(void** self /* src: GUESS (high) */) {
    try {
        void* (*fn)(void*) = (void* (*)(void*))self[1];
        if (fn) {
            void* r = fn(self[0]);
            self[0] = 0;
            return r;
        }
        self[0] = 0;
        return (void*)fn;
    } catch (...) {
        throw;
    }
}
