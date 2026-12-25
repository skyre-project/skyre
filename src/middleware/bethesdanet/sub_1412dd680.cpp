// name: bnet::OwnedPointer::~OwnedPointer_1412dd680  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Resets a {object, callback} slot: invokes callback(object) if set, then nulls the object pointer.
#include <windows.h>
extern "C" void sub_1412dd680(void** a1) {
    try {
        void (*fn)(void*) = (void (*)(void*))a1[1];
        if (fn) {
            fn(a1[0]);
            a1[0] = 0;
        } else {
            a1[0] = 0;
        }
    } catch (...) {
        throw;
    }
}
