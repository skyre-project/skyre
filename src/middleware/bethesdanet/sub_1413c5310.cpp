// name: bnet::OwnedPointer::~OwnedPointer_1413c5310  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Reset a callable slot: if self[1] is set, call it with *self, clear *self, return the call result (else 0).
extern "C" void* sub_1413c5310(void** self /* src: GUESS (high) */) {
    try {
        void* (*fn)(void*) = (void* (*)(void*))self[1];
        if (fn) {
            void* r = fn(*self);
            *self = 0;
            return r;
        }
        *self = 0;
        return 0;
    } catch (...) {
        throw;
    }
}
