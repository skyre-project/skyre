// name: bnet::OwnedPointer::~OwnedPointer_1414817d0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1414817d0: if (self[1]) self[0]-bearing call via self[1]; then self[0] = 0; returns call result.
#include <windows.h>

extern "C" void* sub_1414817d0(void** self /* src: GUESS (high) */) {
    void* result;
    try {
        result = self[1];
        if (result) {
            result = ((void* (*)(void*))result)(self[0]);
            self[0] = 0;
        } else {
            self[0] = 0;
        }
    } catch (...) {
        throw;
    }
    return result;
}
