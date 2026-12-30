// name: bnet::OwnedPointer::~OwnedPointer_1412eeb10  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1412eeb10: if (self[1]) r = self[1](self[0]); self[0] = 0; return r;
extern "C" void* sub_1412eeb10(void** self /* src: GUESS (high) */) {
    void* result = self[1];
    try {
        if (result) {
            result = ((void* (*)(void*))result)(self[0]);
            self[0] = 0;
        } else {
            self[0] = 0;
        }
    } catch (...) {
        throw;
    }
    return result;
}
