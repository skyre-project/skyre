// name: bnet::OwnedPointer::~OwnedPointer_1413cb0a0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1413cb0a0: if a1[1] is set, call it with a1[0], then clear a1[0]; returns the call result (or 0).
extern "C" void* sub_1413cb0a0(void** a1) {
    void* r = a1[1];
    try {
        if (r) {
            r = ((void* (*)(void*))r)(a1[0]);
            a1[0] = 0;
        } else {
            a1[0] = 0;
        }
    } catch (...) {
        throw;
    }
    return r;
}
