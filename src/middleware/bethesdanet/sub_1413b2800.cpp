// name: bnet::OwnedPointer::~OwnedPointer_1413b2800  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1413b2800: if a1[1] is non-null, call it with a1[0], then clear a1[0]; returns the fn ptr result.
typedef void* (*FnPtr1)(void*);

extern "C" void* sub_1413b2800(void** ownedSlot /* src: GUESS (medium) */) {
    try {
        FnPtr1 f = (FnPtr1)ownedSlot[1];
        if (f) {
            void* r = f(ownedSlot[0]);
            ownedSlot[0] = 0;
            return r;
        }
        ownedSlot[0] = 0;
        return (void*)f;
    } catch (...) {
        throw;
    }
}
