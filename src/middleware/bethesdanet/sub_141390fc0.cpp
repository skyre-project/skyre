// name: bnet::OwnedPointer::~OwnedPointer_141390fc0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_141390fc0: if ownedSlot[1] is set, call it with ownedSlot[0] (keeping its result), then zero ownedSlot[0].
extern "C" void* sub_141390fc0(void** ownedSlot /* src: GUESS (medium) */) {
    void* (*fn)(void*) = (void* (*)(void*))ownedSlot[1];
    void* r = (void*)fn;
    try {
        if (fn) {
            r = fn(ownedSlot[0]);
            *ownedSlot = 0;
        } else {
            *ownedSlot = 0;
        }
    } catch (...) {
        throw;
    }
    return r;
}
