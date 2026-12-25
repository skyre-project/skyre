// name: bnet::OwnedPointer::~OwnedPointer_141328380  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
#include <windows.h>
extern "C" void* sub_141328380(void** a1) {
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
