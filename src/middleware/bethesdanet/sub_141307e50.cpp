// name: bnet::OwnedPointer::~OwnedPointer_141307e50  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_141307e50: if (self[1]) r = self[1](self[0]); self[0] = 0; return r;
extern "C" void* sub_141307e50(void** self /* src: GUESS (high) */) {
    typedef void* (*fn_t)(void*);
    fn_t f = (fn_t)self[1];
    void* r = 0;
    try {
        if (f) r = f(self[0]);
        self[0] = 0;
    } catch (...) {
        throw;
    }
    return r;
}
