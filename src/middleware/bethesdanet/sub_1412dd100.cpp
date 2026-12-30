// name: bnet::OwnedPointer::~OwnedPointer_1412dd100  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
#include <windows.h>
typedef void* (*Fn)(void*);
extern "C" Fn sub_1412dd100(void** self /* src: GUESS (medium) */) {
    try {
        Fn r = (Fn)self[1];
        if (r) {
            r = (Fn)r(self[0]);
            self[0] = 0;
        } else {
            self[0] = 0;
        }
        return r;
    } catch (...) {
        throw;
    }
}
