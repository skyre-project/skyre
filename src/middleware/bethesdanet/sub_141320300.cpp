// name: bnet::OwnedPointer::~OwnedPointer_141320300  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Calls a[1](a[0]) if a[1] is non-null, then clears a[0]; returns the call result (or null).
extern "C" void* sub_141320300(void** a1) {
    try {
        void* r = a1[1];
        if (r) {
            r = ((void* (*)(void*))r)(a1[0]);
            a1[0] = 0;
        } else {
            a1[0] = 0;
        }
        return r;
    } catch (...) {
        throw;
    }
}
