// name: bnet::OwnedPointer::~OwnedPointer_141461d10  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_141461d10: if self[1] is set, call it with *self and return its result; always zero *self.
extern "C" void* sub_141461d10(void** self /* src: GUESS (high) */) {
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
