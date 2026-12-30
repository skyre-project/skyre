// name: bnet::OwnedPointer::~OwnedPointer_141290c30  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
#include <windows.h>

extern "C" void* sub_141290c30(void** holder /* src: GUESS (medium) */) {
    try {
        void* (*fn)(void*) = (void* (*)(void*))holder[1];
        if (fn) {
            void* r = fn(holder[0]);
            holder[0] = 0;
            return r;
        }
        holder[0] = 0;
        return fn;
    } catch (...) {
        throw;
    }
}
