// name: bnet::OwnedPointer::~OwnedPointer_1412eeb50  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
#include <windows.h>
extern "C" void* sub_1412eeb50(void** a1) {
    void* (*fn)(void*) = (void* (*)(void*))a1[1];
    void* result;
    try {
        if (fn) {
            result = fn(*a1);
            *a1 = 0;
        } else {
            *a1 = 0;
            result = fn;
        }
    } catch (...) {
        throw;
    }
    return result;
}
