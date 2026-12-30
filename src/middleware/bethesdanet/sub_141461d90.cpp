// name: bnet::OwnedPointer::~OwnedPointer_141461d90  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_141461d90: if self[1] is non-null, call it with self[0] and return its result; then zero self[0].
#include <windows.h>

extern "C" void* sub_141461d90(void** self /* src: GUESS (high) */) {
    try {
        void* result = self[1];
        if (result) {
            result = ((void* (*)(void*))result)(*self);
            self[0] = nullptr;
        } else {
            self[0] = nullptr;
        }
        return result;
    } catch (...) {
        throw;
    }
}
