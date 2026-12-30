// name: bnet::OwnedPointer::~OwnedPointer_1413b13f0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
extern "C" void* sub_1413b13f0(void** ownedSlot /* src: GUESS (medium) */) {
    try {
        void* result = ownedSlot[1];
        if (result) {
            result = ((void* (*)(void*))result)(ownedSlot[0]);
            ownedSlot[0] = 0;
        } else {
            ownedSlot[0] = 0;
        }
        return result;
    } catch (...) {
        throw;
    }
}
