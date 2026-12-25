// name: bnet::OwnedPointer::~OwnedPointer_1413d8b10  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1413d8b10: if (a1[1]) r = a1[1](a1[0]); a1[0] = 0; return r;
extern "C" void* sub_1413d8b10(void** a1) {
    void* r = a1[1];
    if (r) {
        try {
            r = ((void* (*)(void*))r)(a1[0]);
        } catch (...) {
            throw;
        }
        a1[0] = 0;
    } else {
        a1[0] = 0;
    }
    return r;
}
