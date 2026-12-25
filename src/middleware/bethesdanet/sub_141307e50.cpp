// name: bnet::OwnedPointer::~OwnedPointer_141307e50  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_141307e50: if (a1[1]) r = a1[1](a1[0]); a1[0] = 0; return r;
extern "C" void* sub_141307e50(void** a1) {
    typedef void* (*fn_t)(void*);
    fn_t f = (fn_t)a1[1];
    void* r = 0;
    try {
        if (f) r = f(a1[0]);
        a1[0] = 0;
    } catch (...) {
        throw;
    }
    return r;
}
