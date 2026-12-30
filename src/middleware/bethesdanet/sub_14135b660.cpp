// name: bnet::OwnedPointer::~OwnedPointer_14135b660  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_14135b660: if fn (ownedSlot[1]) is set, call fn(ownedSlot[0]); then clear ownedSlot[0] and return the result.
extern "C" void* sub_14135b660(void** ownedSlot /* src: GUESS (medium) */) {
    void* (*fn)(void*) = (void* (*)(void*))ownedSlot[1];
    void* r = 0;
    try {
        if (fn) {
            r = fn(*ownedSlot);
        }
        *ownedSlot = 0;
    } catch (...) {
        throw;
    }
    return r;
}
