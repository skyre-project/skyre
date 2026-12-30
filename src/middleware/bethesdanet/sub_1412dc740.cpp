// name: bnet::OwnedPointer::~OwnedPointer_1412dc740  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1412dc740: if self[1] is set, call it with *self, then clear *self; returns the call result (or self[1]).
extern "C" void* sub_1412dc740(void** self /* src: GUESS (medium) */) {
    void* r = self[1];
    try {
        if (r) {
            r = ((void* (*)(void*))r)(*self);
            *self = 0;
        } else {
            *self = 0;
        }
        return r;
    } catch (...) {
        throw;
    }
}
