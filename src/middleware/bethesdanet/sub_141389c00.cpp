// name: bnet::OwnedPointer::~OwnedPointer_141389c00  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_141389c00: if ownedSlot[1] is non-null, call it with *ownedSlot, then zero *ownedSlot; returns the call result (or 0).
extern "C" void* sub_141389c00(void** ownedSlot /* src: GUESS (medium) */) {
    typedef void* (*Fn)(void*);
    Fn f = (Fn)ownedSlot[1];
    void* r = (void*)f;
    if (f) {
        try {
            r = f(*ownedSlot);
        } catch (...) {
            throw;
        }
        *ownedSlot = 0;
    } else {
        *ownedSlot = 0;
    }
    return r;
}
