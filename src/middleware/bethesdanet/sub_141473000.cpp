// name: bnet::OwnedPointer::~OwnedPointer_141473000  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_141473000: if self[1] is set, call it with *self, then null *self; returns the call result (or null).
extern "C" void* sub_141473000(void** self /* src: GUESS (high) */) {
    try {
        void* r = self[1];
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
