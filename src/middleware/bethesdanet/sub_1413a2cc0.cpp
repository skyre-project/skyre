// name: bnet::OwnedPointer::~OwnedPointer_1413a2cc0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Reset a callable slot: if ownedSlot[1] is set, call it with ownedSlot[0], then null ownedSlot[0]; returns the result.
extern "C" void* sub_1413a2cc0(void** ownedSlot /* src: GUESS (medium) */) {
    try {
        void* r = ownedSlot[1];
        if (r) {
            r = ((void* (*)(void*))r)(ownedSlot[0]);
            ownedSlot[0] = 0;
        } else {
            ownedSlot[0] = 0;
        }
        return r;
    } catch (...) {
        throw;
    }
}
