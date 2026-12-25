// name: bnet::OwnedPointer::~OwnedPointer_14131fbc0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_14131fbc0: if p[1] is set, r = p[1](p[0]); then p[0] = 0; return r (p[1] when null)
#include <windows.h>
extern "C" void* sub_14131fbc0(void** a1);
extern "C" void* sub_14131fbc0(void** a1) {
    try {
        void* (*result)(void*) = (void* (*)(void*))a1[1];
        if (result) {
            result = (void* (*)(void*))result(a1[0]);
            a1[0] = 0;
        } else {
            a1[0] = 0;
        }
        return (void*)result;
    } catch (...) {
        throw;
    }
}
