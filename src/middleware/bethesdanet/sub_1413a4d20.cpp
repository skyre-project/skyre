// name: bnet::OwnedPointer::~OwnedPointer_1413a4d20  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
extern "C" void* sub_1413a4d20(void** ownedSlot /* src: GUESS (medium) */) {
    void* r = 0;
    try {
        void* (*fn)(void*) = (void* (*)(void*))ownedSlot[1];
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
