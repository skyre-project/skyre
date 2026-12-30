// name: bnet::OwnedPointer::~OwnedPointer_1412eeb50  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
#include <windows.h>
extern "C" void* sub_1412eeb50(void** self /* src: GUESS (high) */) {
    void* (*fn)(void*) = (void* (*)(void*))self[1];
    void* result;
    try {
        if (fn) {
            result = fn(*self);
            *self = 0;
        } else {
            *self = 0;
            result = fn;
        }
    } catch (...) {
        throw;
    }
    return result;
}
