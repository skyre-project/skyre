// name: bnet::OwnedPointer::~OwnedPointer_141391040  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_141391040: if (ownedSlot[1]) r = ownedSlot[1](ownedSlot[0]); ownedSlot[0] = 0; return r (0 if no fn)
extern "C" void* sub_141391040(void** ownedSlot /* src: GUESS (medium) */) {
    typedef void* (*Fn)(void*);
    try {
        Fn f = (Fn)ownedSlot[1];
        if (f) {
            void* r = f(ownedSlot[0]);
            ownedSlot[0] = 0;
            return r;
        }
        ownedSlot[0] = 0;
        return 0;
    } catch (...) {
        throw;
    }
}
