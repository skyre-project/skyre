// name: bnet::OwnedPointer::~OwnedPointer_1413cb0a0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1413cb0a0: if self[1] is set, call it with self[0], then clear self[0]; returns the call result (or 0).
extern "C" void* sub_1413cb0a0(void** self /* src: GUESS (high) */) {
    void* r = self[1];
    try {
        if (r) {
            r = ((void* (*)(void*))r)(self[0]);
            self[0] = 0;
        } else {
            self[0] = 0;
        }
    } catch (...) {
        throw;
    }
    return r;
}
