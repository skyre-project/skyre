// name: bnet::OwnedPointer::~OwnedPointer_1413d8a50  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Calls *(a1+8)(*a1) if non-null, then clears *a1; returns the call result (or 0).
#include <windows.h>
typedef void* (*sub_1413d8a50_fn)(void*);
extern "C" void* sub_1413d8a50(void** self /* src: GUESS (medium) */) {
    try {
        sub_1413d8a50_fn fn = (sub_1413d8a50_fn)self[1];
        void* result = 0;
        if (fn) {
            result = fn(self[0]);
            self[0] = 0;
        } else {
            self[0] = 0;
        }
        return result;
    } catch (...) {
        throw;
    }
}
