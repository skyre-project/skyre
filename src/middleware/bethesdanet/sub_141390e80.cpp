// name: bnet::OwnedPointer::~OwnedPointer_141390e80  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_141390e80: if ownedSlot[1] is set, call it with ownedSlot[0], clear ownedSlot[0], return the call result (else clear ownedSlot[0], return 0).
extern "C" void* sub_141390e80(void** ownedSlot /* src: GUESS (medium) */) {
    void* (*fn)(void*) = (void* (*)(void*))ownedSlot[1];
    void* r = 0;
    try {
        if (fn) {
            r = fn(ownedSlot[0]);
            ownedSlot[0] = 0;
        } else {
            ownedSlot[0] = 0;
        }
    } catch (...) {
        throw;
    }
    return r;
}
