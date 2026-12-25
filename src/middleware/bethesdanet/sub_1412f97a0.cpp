// name: bnet::OwnedPointer::~OwnedPointer_1412f97a0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1412f97a0: if a1[1] set, r = a1[1](a1[0]); then a1[0] = 0; return r
extern "C" void* sub_1412f97a0(void** a1) {
    void* r = a1[1];
    try {
        if (r) {
            r = ((void* (*)(void*))r)(a1[0]);
        }
    } catch (...) {
        throw;
    }
    a1[0] = 0;
    return r;
}
