// name: bnet::OwnedPointer::~OwnedPointer_141481810  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Calls the stored cleanup fn on the stored object if present, then nulls the object slot.
extern "C" void sub_141481810(void** a1) {
    try {
        if (a1[1]) {
            ((void (*)(void*))a1[1])(a1[0]);
        }
        a1[0] = 0;
    } catch (...) {
        throw;
    }
}
