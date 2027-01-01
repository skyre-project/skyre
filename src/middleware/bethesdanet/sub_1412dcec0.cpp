// name: bnet::OwnedPointer::~OwnedPointer_1412dcec0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
#include <windows.h>

extern "C" void* sub_1412dcec0(void** self /* src: GUESS (medium) */) noexcept {
    void* r = self[1];
    {
        if (r) {
            r = ((void* (*)(void*))r)(self[0]);
            self[0] = 0;
        } else {
            self[0] = 0;
        }
    }
    return r;
}
