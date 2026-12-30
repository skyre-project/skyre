// name: bnet::OwnedPointer::~OwnedPointer_141390f80  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Calls optional callback a1[1](a1[0]) if set, clears a1[0], returns callback result.
typedef void* (*sub_141390f80_fn)(void*);

extern "C" void* sub_141390f80(void** ownedSlot /* src: GUESS (medium) */) {
    try {
        sub_141390f80_fn f = (sub_141390f80_fn)ownedSlot[1];
        if (f) {
            void* r = f(ownedSlot[0]);
            ownedSlot[0] = 0;
            return r;
        } else {
            ownedSlot[0] = 0;
            return f;
        }
    } catch (...) {
        throw;
    }
}
