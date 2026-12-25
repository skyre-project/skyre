// name: bnet_std::Functional::operator=_141282690  // src: GUESS (confidence: high) (swaps function and deleter with the source and lets the source release the old one)
// Swaps two 16-byte {ptr, fn} records, invokes the fn now held in a2[1] on the old a1[0], then nulls a2[0]; returns a1.
#include <windows.h>

extern "C" long long* sub_141282690(long long* a1, long long* a2) {
    try {
        long long t = a1[1];
        a1[1] = a2[1];
        a2[1] = t;
        long long v = a1[0];
        a1[0] = a2[0];
        a2[0] = v;
        void (*f)(long long) = (void (*)(long long))a2[1];
        if (f) {
            f(v);
            a2[0] = 0;
        } else {
            a2[0] = 0;
        }
        return a1;
    } catch (...) {
        throw;
    }
}
