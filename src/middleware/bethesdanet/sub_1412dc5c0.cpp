// name: bnet::OwnedPointer::~OwnedPointer_1412dc5c0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1412dc5c0: if (a1[1]) r = a1[1](a1[0]); a1[0] = 0; return r (r = a1[1] when null)
extern "C" void* sub_1412dc5c0(void** a1) {
    typedef void* (*Fn)(void*);
    try {
        Fn f = (Fn)a1[1];
        if (f) {
            void* r = f(a1[0]);
            a1[0] = 0;
            return r;
        }
        a1[0] = 0;
        return f;
    } catch (...) {
        throw;
    }
}
