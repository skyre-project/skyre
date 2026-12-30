// name: bnet::OwnedPointer::~OwnedPointer_14139f8a0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_14139f8a0: if (ownedSlot[1]) ownedSlot[1](ownedSlot[0]); ownedSlot[0] = 0;  (callback-then-clear thunk)
extern "C" void sub_14139f8a0(void** ownedSlot /* src: GUESS (medium) */) {
    try {
        void (*fn)(void*) = (void (*)(void*))ownedSlot[1];
        if (fn) {
            fn(ownedSlot[0]);
        }
        ownedSlot[0] = nullptr;
    } catch (...) {
        throw;
    }
}
