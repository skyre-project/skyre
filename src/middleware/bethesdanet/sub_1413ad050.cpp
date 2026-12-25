// name: bnet::OwnedPointer::~OwnedPointer_1413ad050  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Calls the stored callback p[1] on object p[0] if set, then nulls p[0].
#include <windows.h>
extern "C" void sub_1413ad050(void** p) {
    try {
        void (*fn)(void*) = (void (*)(void*))p[1];
        if (fn) {
            fn(p[0]);
            p[0] = 0;
        } else {
            p[0] = 0;
        }
    } catch (...) {
        throw;
    }
}
