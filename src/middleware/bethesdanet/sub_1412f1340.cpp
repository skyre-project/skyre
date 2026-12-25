// name: bnet::OwnedPointer::~OwnedPointer_1412f1340  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
#include <windows.h>
extern "C" void* sub_1412f1340(void** a1) {
    void* result = a1[1];
    try {
        if (result) {
            result = ((void* (*)(void*))result)(*a1);
            *a1 = 0;
        } else {
            *a1 = 0;
        }
    } catch (...) {
        throw;
    }
    return result;
}
