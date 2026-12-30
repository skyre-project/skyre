// name: bnet::OwnedPointer::~OwnedPointer_1414798c0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1414798c0: if fn at [1] is set, call fn([0]); then clear [0]; returns fn's result.
#include <windows.h>
extern "C" void* sub_1414798c0(void** self /* src: GUESS (high) */) {
    try {
        void* (*fn)(void*) = (void* (*)(void*))self[1];
        void* r = 0;
        if (fn) {
            r = fn(self[0]);
            self[0] = 0;
        } else {
            self[0] = 0;
        }
        return r;
    } catch (...) {
        throw;
    }
}
