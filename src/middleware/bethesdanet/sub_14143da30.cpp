// name: bnet::OwnedPointer::~OwnedPointer_14143da30  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_14143da30: if a1[1] is set, call it with a1[0] and clear a1[0]; returns the call result.
extern "C" long long sub_14143da30(void** a1) {
    try {
        long long (*fn)(void*) = (long long (*)(void*))a1[1];
        long long r = 0;
        if (fn) {
            r = fn(*a1);
        }
        *a1 = 0;
        return r;
    } catch (...) {
        throw;
    }
}
