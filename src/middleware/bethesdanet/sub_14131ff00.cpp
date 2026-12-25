// name: bnet::OwnedPointer::~OwnedPointer_14131ff00  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_14131ff00: if fn (a1[1]) is set, call fn(a1[0]); then clear a1[0] and return the result.
#include <windows.h>

extern "C" void* sub_14131ff00(void** a1) {
    try {
        void* (*fn)(void*) = (void* (*)(void*))a1[1];
        if (fn) {
            void* r = fn(a1[0]);
            a1[0] = 0;
            return r;
        }
        a1[0] = 0;
        return (void*)fn;
    } catch (...) {
        throw;
    }
}
