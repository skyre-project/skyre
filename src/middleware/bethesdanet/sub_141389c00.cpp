// name: bnet::OwnedPointer::~OwnedPointer_141389c00  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_141389c00: if a1[1] is non-null, call it with *a1, then zero *a1; returns the call result (or 0).
extern "C" void* sub_141389c00(void** a1) {
    typedef void* (*Fn)(void*);
    Fn f = (Fn)a1[1];
    void* r = (void*)f;
    if (f) {
        try {
            r = f(*a1);
        } catch (...) {
            throw;
        }
        *a1 = 0;
    } else {
        *a1 = 0;
    }
    return r;
}
