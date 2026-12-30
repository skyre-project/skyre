// name: bnet::OwnedPointer::~OwnedPointer_141320280  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_141320280: if fn (self[1]) is set, call fn(*self), then clear *self; returns the call result (0 otherwise).
extern "C" unsigned long long sub_141320280(void** self /* src: GUESS (high) */) {
    unsigned long long r = 0;
    try {
        if (self[1]) {
            r = ((unsigned long long (*)(void*))self[1])(*self);
            *self = 0;
        } else {
            *self = 0;
        }
    } catch (...) {
        throw;
    }
    return r;
}
