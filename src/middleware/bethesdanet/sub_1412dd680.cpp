// name: bnet::OwnedPointer::~OwnedPointer_1412dd680  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Resets a {object, callback} slot: invokes callback(object) if set, then nulls the object pointer.
#include <windows.h>
extern "C" void sub_1412dd680(void** self /* src: GUESS (medium) */) {
    try {
        void (*fn)(void*) = (void (*)(void*))self[1];
        if (fn) {
            fn(self[0]);
            self[0] = 0;
        } else {
            self[0] = 0;
        }
    } catch (...) {
        throw;
    }
}
