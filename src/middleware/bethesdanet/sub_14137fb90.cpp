// name: bnet::OwnedPointer::~OwnedPointer_14137fb90  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Guarded indirect call: if a1[1] is set, call it with a1[0], then clear a1[0]; returns the result.
typedef void* (*sub_14137fb90_fn)(void*);
extern "C" void* sub_14137fb90(void** ownedSlot /* src: GUESS (medium) */) {
    void* r = ownedSlot[1];
    try {
        if (r) {
            r = ((sub_14137fb90_fn)r)(ownedSlot[0]);
            ownedSlot[0] = 0;
        } else {
            ownedSlot[0] = 0;
        }
    } catch (...) {
        throw;
    }
    return r;
}
