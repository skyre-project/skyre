// name: bnet::OwnedPointer::~OwnedPointer_141310be0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_141310be0: if self[1] is set, call it with *self, then zero *self; else zero *self.
extern "C" void* sub_141310be0(void** self /* src: GUESS (high) */) {
    try {
        void* (*fn)(void*) = (void* (*)(void*))self[1];
        if (fn) {
            void* r = fn(*self);
            *self = 0;
            return r;
        }
        *self = 0;
        return fn;
    } catch (...) {
        throw;
    }
}
