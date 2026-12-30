// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_14139ea20  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// Move-construct pair: a1->first = *a2 (then *a2 = 0), a1->second = a3; returns a1.
#include <windows.h>
struct Pair139 {
    long long first;
    long long second;
};
extern "C" Pair139* sub_14139ea20(Pair139* self, long long* source /* src: GUESS (high) */, long long deleter /* src: GUESS (high) */) {
    try {
        long long v = *source;
        *source = 0;
        self->first = v;
        self->second = deleter;
    } catch (...) {
        throw;
    }
    return self;
}
