// name: bnet::OwnedPointer::~OwnedPointer_141328380  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
#include <windows.h>
extern "C" void* sub_141328380(void** self /* src: GUESS (high) */) {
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
