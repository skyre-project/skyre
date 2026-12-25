// name: bnet::OwnedPointer::~OwnedPointer_1412dc740  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1412dc740: if a1[1] is set, call it with *a1, then clear *a1; returns the call result (or a1[1]).
extern "C" void* sub_1412dc740(void** a1) {
    void* r = a1[1];
    try {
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
