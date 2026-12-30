// name: bnet::OwnedPointer::~OwnedPointer_1412dcb80  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
#include <windows.h>
extern "C" void* sub_1412dcb80(void** self);
extern "C" void* sub_1412dcb80(void** self /* src: GUESS (medium) */) {
    void* (*fn)(void*) = (void* (*)(void*))self[1];
    void* r = 0;
    try {
        if (fn) {
            r = fn(self[0]);
            self[0] = 0;
        } else {
            self[0] = 0;
        }
    } catch (...) {
        throw;
    }
    return r;
}
