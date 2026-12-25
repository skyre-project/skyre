// name: bnet::OwnedPointer::~OwnedPointer_1414817d0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1414817d0: if (a1[1]) a1[0]-bearing call via a1[1]; then a1[0] = 0; returns call result.
#include <windows.h>

extern "C" void* sub_1414817d0(void** a1) {
    void* result;
    try {
        result = a1[1];
        if (result) {
            result = ((void* (*)(void*))result)(a1[0]);
            a1[0] = 0;
        } else {
            a1[0] = 0;
        }
    } catch (...) {
        throw;
    }
    return result;
}
