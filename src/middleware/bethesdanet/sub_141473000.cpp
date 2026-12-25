// name: bnet::OwnedPointer::~OwnedPointer_141473000  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_141473000: if a1[1] is set, call it with *a1, then null *a1; returns the call result (or null).
extern "C" void* sub_141473000(void** a1) {
    try {
        void* r = a1[1];
        if (r) {
            r = ((void* (*)(void*))r)(*a1);
            *a1 = 0;
        } else {
            *a1 = 0;
        }
        return r;
    } catch (...) {
        throw;
    }
}
