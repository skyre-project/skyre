// name: bnet::OwnedPointer::~OwnedPointer_1413b3a00  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1413b3a00: if ownedSlot[1] is set, call it with ownedSlot[0], then clear ownedSlot[0]; returns the result.
extern "C" void* sub_1413b3a00(void** ownedSlot /* src: GUESS (medium) */) {
    try {
        void* (*fn)(void*) = (void* (*)(void*))ownedSlot[1];
        void* result = 0;
        if (fn) {
            result = fn(ownedSlot[0]);
            ownedSlot[0] = 0;
        } else {
            ownedSlot[0] = 0;
        }
        return result;
    } catch (...) {
        throw;
    }
}
