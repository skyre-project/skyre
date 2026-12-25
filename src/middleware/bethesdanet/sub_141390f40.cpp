// name: bnet::OwnedPointer::~OwnedPointer_141390f40  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_141390f40: if fn at [1] is set, call fn([0]) and clear [0]; return fn's result (else clear [0]).
extern "C" void* sub_141390f40(void** a1);

typedef void* (*sub_141390f40_fn)(void*);

extern "C" void* sub_141390f40(void** a1) {
    void* r;
    try {
        sub_141390f40_fn f = (sub_141390f40_fn)a1[1];
        if (f) {
            r = f(a1[0]);
            a1[0] = 0;
        } else {
            a1[0] = 0;
            r = (void*)f;
        }
    } catch (...) {
        throw;
    }
    return r;
}
