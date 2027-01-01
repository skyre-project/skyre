// name: bnet::OwnedPointer::~OwnedPointer_1412f1340  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
#include <windows.h>
extern "C" void* sub_1412f1340(void** self /* src: GUESS (high) */) noexcept {
    void* result = self[1];
    {
        if (result) {
            result = ((void* (*)(void*))result)(*self);
            *self = 0;
        } else {
            *self = 0;
        }
    }
    return result;
}
