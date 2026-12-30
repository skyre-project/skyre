// name: bnet::OwnedPointer::~OwnedPointer_141390f40  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_141390f40: if fn at [1] is set, call fn([0]) and clear [0]; return fn's result (else clear [0]).
extern "C" void* sub_141390f40(void** ownedSlot);

typedef void* (*sub_141390f40_fn)(void*);

extern "C" void* sub_141390f40(void** ownedSlot /* src: GUESS (medium) */) {
    void* r;
    try {
        sub_141390f40_fn f = (sub_141390f40_fn)ownedSlot[1];
        if (f) {
            r = f(ownedSlot[0]);
            ownedSlot[0] = 0;
        } else {
            ownedSlot[0] = 0;
            r = (void*)f;
        }
    } catch (...) {
        throw;
    }
    return r;
}
