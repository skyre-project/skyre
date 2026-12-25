// name: bnet::OwnedPointer::~OwnedPointer_141319940  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Reset a callback slot: invoke a1[1](a1[0]) if set, then clear a1[0]; returns the callback result.
extern "C" unsigned long long sub_141319940(unsigned long long* a1) {
    unsigned long long r;
    try {
        r = a1[1];
        if (r) {
            r = ((unsigned long long (*)(unsigned long long))r)(a1[0]);
            a1[0] = 0;
        } else {
            a1[0] = 0;
        }
    } catch (...) {
        throw;
    }
    return r;
}
