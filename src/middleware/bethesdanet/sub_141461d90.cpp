// name: bnet::OwnedPointer::~OwnedPointer_141461d90  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_141461d90: if a1[1] is non-null, call it with a1[0] and return its result; then zero a1[0].
#include <windows.h>

extern "C" void* sub_141461d90(void** a1) {
    try {
        void* result = a1[1];
        if (result) {
            result = ((void* (*)(void*))result)(*a1);
            a1[0] = nullptr;
        } else {
            a1[0] = nullptr;
        }
        return result;
    } catch (...) {
        throw;
    }
}
