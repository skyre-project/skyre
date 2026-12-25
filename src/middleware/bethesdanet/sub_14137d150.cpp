// name: bnet::OwnedPointer::~OwnedPointer_14137d150  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_14137d150: if a1[1] non-null, r = a1[1](a1[0]); a1[0] = 0; return r
#include <windows.h>

extern "C" void* sub_14137d150(void** a1) {
    void* result;
    try {
        result = a1[1] ? ((void* (*)(void*))a1[1])(a1[0]) : nullptr;
        a1[0] = nullptr;
    } catch (...) {
        throw;
    }
    return result;
}
