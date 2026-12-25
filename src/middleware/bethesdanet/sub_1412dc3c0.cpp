// name: bnet::OwnedPointer::~OwnedPointer_1412dc3c0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Calls a function pointer stored at a1[1] with a1[0] if non-null, then clears a1[0]; returns the pointer or call result.
#include <windows.h>
typedef void* (*FnT)(void*);
extern "C" FnT sub_1412dc3c0(void** a1) {
    FnT r = (FnT)a1[1];
    try {
        if (r) {
            r = (FnT)r(a1[0]);
            a1[0] = 0;
        } else {
            a1[0] = 0;
        }
    } catch (...) {
        throw;
    }
    return r;
}
