// name: bnet_std::Functional::operator=_141282690  // src: GUESS (confidence: high) (swaps function and deleter with the source and lets the source release the old one)
// Swaps two 16-byte {ptr, fn} records, invokes the fn now held in source[1] on the old dest[0], then nulls source[0]; returns dest.
#include <windows.h>

extern "C" long long* sub_141282690(long long* dest /* src: GUESS (medium) */, long long* source /* src: GUESS (medium) */) {
    try {
        long long t = dest[1];
        dest[1] = source[1];
        source[1] = t;
        long long v = dest[0];
        dest[0] = source[0];
        source[0] = v;
        void (*f)(long long) = (void (*)(long long))source[1];
        if (f) {
            f(v);
            source[0] = 0;
        } else {
            source[0] = 0;
        }
        return dest;
    } catch (...) {
        throw;
    }
}
