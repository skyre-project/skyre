// name: bnet::OwnedPointer::~OwnedPointer_141307e90  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_141307e90: if a1[1] is set, call it with a1[0], clear a1[0], return the call result.
#include <windows.h>

extern "C" void* sub_141307e90(void** a1) {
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
