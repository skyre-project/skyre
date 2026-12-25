// name: bnet::OwnedPointer::~OwnedPointer_141390ec0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_141390ec0: if (a1[1]) r = a1[1](a1[0]); a1[0] = 0; return r (r = a1[1] when null)
extern "C" void* sub_141390ec0(void** a1) {
    void* r;
    try {
        void* (*fn)(void*) = (void* (*)(void*))a1[1];
        if (fn) {
            r = fn(a1[0]);
            a1[0] = 0;
        } else {
            a1[0] = 0;
            r = (void*)fn;
        }
    } catch (...) {
        throw;
    }
    return r;
}
