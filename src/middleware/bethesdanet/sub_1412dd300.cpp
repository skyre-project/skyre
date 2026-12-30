// name: bnet::OwnedPointer::~OwnedPointer_1412dd300  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1412dd300: if self[1] is set, call it with self[0], then zero self[0]; return the call result (or the null fn ptr).
#include <windows.h>

extern "C" long long sub_1412dd300(void** self /* src: GUESS (medium) */) {
    try {
        void* fn = self[1];
        if (fn) {
            long long r = ((long long (*)(void*))fn)(self[0]);
            self[0] = 0;
            return r;
        }
        self[0] = 0;
        return (long long)fn;
    } catch (...) {
        throw;
    }
}
