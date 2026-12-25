// name: bnet::OwnedPointer::~OwnedPointer_141320100  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_141320100: if a1[1] is set, call it with a1[0] and clear a1[0]; returns the call result.
#include <windows.h>

typedef unsigned long long (*FnPtr_141320100)(unsigned long long);

extern "C" unsigned long long sub_141320100(unsigned long long* a1) {
    try {
        FnPtr_141320100 f = (FnPtr_141320100)a1[1];
        if (f) {
            unsigned long long r = f(a1[0]);
            a1[0] = 0;
            return r;
        } else {
            a1[0] = 0;
            return (unsigned long long)f;
        }
    } catch (...) {
        throw;
    }
}
