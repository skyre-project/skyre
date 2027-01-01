// name: bnet::OwnedPointer::~OwnedPointer_1412f97a0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1412f97a0: if self[1] set, r = self[1](self[0]); then self[0] = 0; return r
extern "C" void* sub_1412f97a0(void** self /* src: GUESS (high) */) throw(...) {
    void* r = self[1];
    if (r) {
        r = ((void* (*)(void*))r)(self[0]);
    }
    self[0] = 0;
    return r;
}
