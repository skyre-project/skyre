// name: bnet::OwnedPointer::~OwnedPointer_1412dc680  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
#include <windows.h>
extern "C" void* sub_1412dc680(void** a1) {
    try {
        void* (*fn)(void*) = (void* (*)(void*))a1[1];
        void* r = 0;
        if (fn) {
            r = fn(a1[0]);
            a1[0] = 0;
        } else {
            a1[0] = 0;
        }
        return r;
    } catch (...) {
        throw;
    }
}
