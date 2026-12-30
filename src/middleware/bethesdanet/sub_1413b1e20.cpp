// name: bnet::OwnedPointer::~OwnedPointer_1413b1e20  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Calls a stored callback on its object (if any), then clears the object slot.
extern "C" void* sub_1413b1e20(void** ownedSlot /* src: GUESS (medium) */) {
    typedef void* (*Fn)(void*);
    Fn f = (Fn)ownedSlot[1];
    void* r = 0;
    try {
        if (f) {
            r = f(*ownedSlot);
            *ownedSlot = 0;
        } else {
            *ownedSlot = 0;
        }
    } catch (...) {
        throw;
    }
    return r;
}
