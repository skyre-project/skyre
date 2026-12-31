// name: bnet::OwnedPointer::~OwnedPointer_1413ac5d0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1413ac5d0: if a1[1] is set, call it with a1[0], then clear a1[0]; returns the call result (or 0).
typedef void* (*FnPtr)(void*);

extern "C" void* sub_1413ac5d0(void** ownedSlot /* src: GUESS (medium) */) noexcept {
    try {
        FnPtr fn = (FnPtr)ownedSlot[1];
        void* result = (void*)fn;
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
