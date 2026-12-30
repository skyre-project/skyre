// name: bnet::OwnedPointer::~OwnedPointer_141390ec0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_141390ec0: if (ownedSlot[1]) r = ownedSlot[1](ownedSlot[0]); ownedSlot[0] = 0; return r (r = ownedSlot[1] when null)
extern "C" void* sub_141390ec0(void** ownedSlot /* src: GUESS (medium) */) {
    void* r;
    try {
        void* (*fn)(void*) = (void* (*)(void*))ownedSlot[1];
        if (fn) {
            r = fn(ownedSlot[0]);
            ownedSlot[0] = 0;
        } else {
            ownedSlot[0] = 0;
            r = (void*)fn;
        }
    } catch (...) {
        throw;
    }
    return r;
}
