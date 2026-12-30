// name: bnet::OwnedPointer::~OwnedPointer_14143da30  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_14143da30: if self[1] is set, call it with self[0] and clear self[0]; returns the call result.
extern "C" long long sub_14143da30(void** self /* src: GUESS (high) */) {
    try {
        long long (*fn)(void*) = (long long (*)(void*))self[1];
        long long r = 0;
        if (fn) {
            r = fn(*self);
        }
        *self = 0;
        return r;
    } catch (...) {
        throw;
    }
}
