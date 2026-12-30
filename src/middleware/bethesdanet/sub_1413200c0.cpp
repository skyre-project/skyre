// name: bnet::OwnedPointer::~OwnedPointer_1413200c0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Invokes self[1](self[0]) if set, clears self[0], and returns the call result (or null).
#include <windows.h>
extern "C" void* sub_1413200c0(void** self /* src: GUESS (high) */) {
    try {
        void* (*fn)(void*) = (void* (*)(void*))self[1];
        if (fn) {
            void* r = fn(self[0]);
            self[0] = 0;
            return r;
        }
        self[0] = 0;
        return fn;
    } catch (...) {
        throw;
    }
}
