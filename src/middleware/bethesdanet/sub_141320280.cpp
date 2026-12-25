// name: bnet::OwnedPointer::~OwnedPointer_141320280  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_141320280: if fn (a1[1]) is set, call fn(*a1), then clear *a1; returns the call result (0 otherwise).
extern "C" unsigned long long sub_141320280(void** a1) {
    unsigned long long r = 0;
    try {
        if (a1[1]) {
            r = ((unsigned long long (*)(void*))a1[1])(*a1);
            *a1 = 0;
        } else {
            *a1 = 0;
        }
    } catch (...) {
        throw;
    }
    return r;
}
