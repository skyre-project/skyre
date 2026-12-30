// name: bnet::OwnedPointer::~OwnedPointer_1413ac550  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Clears a callable slot: invokes manager a1[1] on a1[0] if set, zeroes a1[0], returns the result.
typedef void* (*sub_1413ac550_fn)(void*);
extern "C" void* sub_1413ac550(void** ownedSlot /* src: GUESS (medium) */) {
    void* r = 0;
    try {
        sub_1413ac550_fn f = (sub_1413ac550_fn)ownedSlot[1];
        if (f) {
            r = f(ownedSlot[0]);
            ownedSlot[0] = 0;
        } else {
            ownedSlot[0] = 0;
        }
    } catch (...) {
        throw;
    }
    return r;
}
