// name: bnet::OwnedPointer::~OwnedPointer_14136a090  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Invoke-and-clear helper: if ownedSlot[1] is set, call it with ownedSlot[0], then zero ownedSlot[0]; returns the result (0 if empty).
extern "C" void* sub_14136a090(void** ownedSlot /* src: GUESS (medium) */) {
    typedef void* (*Fn)(void*);
    void* result;
    try {
        Fn f = (Fn)ownedSlot[1];
        if (f) {
            result = f(ownedSlot[0]);
            ownedSlot[0] = 0;
        } else {
            ownedSlot[0] = 0;
            result = f;
        }
    } catch (...) {
        throw;
    }
    return result;
}
