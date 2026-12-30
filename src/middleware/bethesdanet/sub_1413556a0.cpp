// name: bnet::OwnedPointer::~OwnedPointer_1413556a0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Reset a {arg, fnptr} slot: if fnptr set, call fnptr(arg); then clear arg. Returns call result.
extern "C" void* sub_1413556a0(void** ownedSlot /* src: GUESS (medium) */) {
    void* r;
    try {
        void* (*f)(void*) = (void* (*)(void*))ownedSlot[1];
        if (f) {
            r = f(ownedSlot[0]);
            ownedSlot[0] = 0;
        } else {
            ownedSlot[0] = 0;
            r = 0;
        }
    } catch (...) {
        throw;
    }
    return r;
}
