// name: bnet::OwnedPointer::~OwnedPointer_1412dd300  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1412dd300: if a1[1] is set, call it with a1[0], then zero a1[0]; return the call result (or the null fn ptr).
#include <windows.h>

extern "C" long long sub_1412dd300(void** a1) {
    try {
        void* fn = a1[1];
        if (fn) {
            long long r = ((long long (*)(void*))fn)(a1[0]);
            a1[0] = 0;
            return r;
        }
        a1[0] = 0;
        return (long long)fn;
    } catch (...) {
        throw;
    }
}
