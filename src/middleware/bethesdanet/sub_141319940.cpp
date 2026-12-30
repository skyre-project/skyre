// name: bnet::OwnedPointer::~OwnedPointer_141319940  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Reset a callback slot: invoke self[1](self[0]) if set, then clear self[0]; returns the callback result.
extern "C" unsigned long long sub_141319940(unsigned long long* self /* src: GUESS (high) */) {
    unsigned long long r;
    try {
        r = self[1];
        if (r) {
            r = ((unsigned long long (*)(unsigned long long))r)(self[0]);
            self[0] = 0;
        } else {
            self[0] = 0;
        }
    } catch (...) {
        throw;
    }
    return r;
}
