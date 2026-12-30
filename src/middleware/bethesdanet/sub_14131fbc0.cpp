// name: bnet::OwnedPointer::~OwnedPointer_14131fbc0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_14131fbc0: if p[1] is set, r = p[1](p[0]); then p[0] = 0; return r (p[1] when null)
#include <windows.h>
extern "C" void* sub_14131fbc0(void** self);
extern "C" void* sub_14131fbc0(void** self /* src: GUESS (high) */) {
    try {
        void* (*result)(void*) = (void* (*)(void*))self[1];
        if (result) {
            result = (void* (*)(void*))result(self[0]);
            self[0] = 0;
        } else {
            self[0] = 0;
        }
        return (void*)result;
    } catch (...) {
        throw;
    }
}
