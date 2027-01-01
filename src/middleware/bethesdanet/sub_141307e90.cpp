// name: bnet::OwnedPointer::~OwnedPointer_141307e90  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_141307e90: if self[1] is set, call it with self[0], clear self[0], return the call result.
#include <windows.h>

extern "C" void* sub_141307e90(void** self /* src: GUESS (medium) */) noexcept {
    void* result;
    {
        result = self[1];
        if (result) {
            result = ((void* (*)(void*))result)(self[0]);
            self[0] = 0;
        } else {
            self[0] = 0;
        }
    }
    return result;
}
