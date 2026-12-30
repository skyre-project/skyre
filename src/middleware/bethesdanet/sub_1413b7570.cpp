// name: bnet::OwnedPointer::~OwnedPointer_1413b7570  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1413b7570: if ownedSlot[1] is set, call it with ownedSlot[0], null ownedSlot[0], return the result.
extern "C" void* sub_1413b7570(void** ownedSlot /* src: GUESS (medium) */) {
    void* (*fn)(void*) = (void* (*)(void*))ownedSlot[1];
    try {
        if (fn) {
            void* r = fn(ownedSlot[0]);
            ownedSlot[0] = 0;
            return r;
        }
        ownedSlot[0] = 0;
        return (void*)fn;
    } catch (...) {
        throw;
    }
}
