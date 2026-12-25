// name: bnet::OwnedPointer::~OwnedPointer_141310d20  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_141310d20: invoke-and-clear a {obj, invoker} pair; zero obj slot; return call result or null invoker.
#include <windows.h>

extern "C" void* sub_141310d20(void** a1) {
    try {
        void* (*fn)(void*) = (void* (*)(void*))a1[1];
        if (fn) {
            void* r = fn(*a1);
            *a1 = 0;
            return r;
        }
        *a1 = 0;
        return fn;
    } catch (...) {
        throw;
    }
}
