// name: bnet::OwnedPointer::~OwnedPointer_141310d20  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_141310d20: invoke-and-clear a {obj, invoker} pair; zero obj slot; return call result or null invoker.
#include <windows.h>

extern "C" void* sub_141310d20(void** self /* src: GUESS (high) */) {
    try {
        void* (*fn)(void*) = (void* (*)(void*))self[1];
        if (fn) {
            void* r = fn(*self);
            *self = 0;
            return r;
        }
        *self = 0;
        return fn;
    } catch (...) {
        throw;
    }
}
