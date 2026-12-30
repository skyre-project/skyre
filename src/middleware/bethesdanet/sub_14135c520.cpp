// name: bnet::OwnedPointer::~OwnedPointer_14135c520  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_14135c520: if ownedSlot[1] is set, call it with ownedSlot[0], then zero ownedSlot[0]; returns the callee's result.
extern "C" void* sub_14135c520(void** ownedSlot /* src: GUESS (medium) */) {
    void* result;
    try {
        result = ownedSlot[1];
        if (result) {
            result = ((void* (*)(void*))result)(ownedSlot[0]);
            ownedSlot[0] = 0;
        } else {
            ownedSlot[0] = 0;
        }
    } catch (...) {
        throw;
    }
    return result;
}
