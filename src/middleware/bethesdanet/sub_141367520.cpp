// name: bnet::OwnedPointer::~OwnedPointer_141367520  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Calls the function pointer at a[1] with a[0] if non-null, then clears a[0].
extern "C" void sub_141367520(void** ownedSlot /* src: GUESS (medium) */) {
    try {
        if (ownedSlot[1]) {
            ((void (*)(void*))ownedSlot[1])(ownedSlot[0]);
            ownedSlot[0] = 0;
        } else {
            ownedSlot[0] = 0;
        }
    } catch (...) {
        throw;
    }
}
