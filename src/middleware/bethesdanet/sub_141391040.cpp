// name: bnet::OwnedPointer::~OwnedPointer_141391040  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_141391040: if (a1[1]) r = a1[1](a1[0]); a1[0] = 0; return r (0 if no fn)
extern "C" void* sub_141391040(void** a1) {
    typedef void* (*Fn)(void*);
    try {
        Fn f = (Fn)a1[1];
        if (f) {
            void* r = f(a1[0]);
            a1[0] = 0;
            return r;
        }
        a1[0] = 0;
        return 0;
    } catch (...) {
        throw;
    }
}
