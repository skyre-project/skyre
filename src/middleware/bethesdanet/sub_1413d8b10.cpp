// name: bnet::OwnedPointer::~OwnedPointer_1413d8b10  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1413d8b10: if (self[1]) r = self[1](self[0]); self[0] = 0; return r;
extern "C" void* sub_1413d8b10(void** self /* src: GUESS (high) */) {
    void* r = self[1];
    if (r) {
        try {
            r = ((void* (*)(void*))r)(self[0]);
        } catch (...) {
            throw;
        }
        self[0] = 0;
    } else {
        self[0] = 0;
    }
    return r;
}
