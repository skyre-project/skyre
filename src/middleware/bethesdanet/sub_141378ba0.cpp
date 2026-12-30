// name: bnet::OwnedPointer::~OwnedPointer_141378ba0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_141378ba0: if ownedSlot[1] non-null, r = ownedSlot[1](*ownedSlot); then *ownedSlot = 0; return r (or null).
extern "C" void* sub_141378ba0(void** ownedSlot /* src: GUESS (medium) */) {
    try {
        void* (*fn)(void*) = (void* (*)(void*))ownedSlot[1];
        if (fn) {
            void* r = fn(*ownedSlot);
            *ownedSlot = 0;
            return r;
        }
        *ownedSlot = 0;
        return fn;
    } catch (...) {
        throw;
    }
}
