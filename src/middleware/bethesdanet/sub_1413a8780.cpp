// name: bnet::OwnedPointer::~OwnedPointer_1413a8780  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1413a8780: if ownedSlot[1] non-null, call it with ownedSlot[0]; then clear ownedSlot[0]; returns the callee result (or the null fn pointer).
extern "C" void* sub_1413a8780(void** ownedSlot /* src: GUESS (medium) */) {
    void* result = nullptr;
    try {
        result = ownedSlot[1];
        if (result) {
            result = ((void* (*)(void*))result)(ownedSlot[0]);
            ownedSlot[0] = nullptr;
        } else {
            ownedSlot[0] = nullptr;
        }
    } catch (...) {
        throw;
    }
    return result;
}
