// name: bnet::OwnedPointer::~OwnedPointer_1413bd6d0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1413bd6d0: if (a1[1]) { r = a1[1](a1[0]); a1[0] = 0; return r; } else { a1[0] = 0; return 0; }
typedef void* (*FnPtr_1413bd6d0)(void*);

extern "C" void* sub_1413bd6d0(void** ownedSlot /* src: GUESS (medium) */) {
    try {
        FnPtr_1413bd6d0 f = (FnPtr_1413bd6d0)ownedSlot[1];
        if (f) {
            void* r = f(ownedSlot[0]);
            ownedSlot[0] = 0;
            return r;
        }
        ownedSlot[0] = 0;
        return 0;
    } catch (...) {
        throw;
    }
}
