// name: bnet::OwnedPointer::~OwnedPointer_141390e80  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_141390e80: if a1[1] is set, call it with a1[0], clear a1[0], return the call result (else clear a1[0], return 0).
extern "C" void* sub_141390e80(void** a1) {
    void* (*fn)(void*) = (void* (*)(void*))a1[1];
    void* r = 0;
    try {
        if (fn) {
            r = fn(a1[0]);
            a1[0] = 0;
        } else {
            a1[0] = 0;
        }
    } catch (...) {
        throw;
    }
    return r;
}
