// name: bnet::OwnedPointer::~OwnedPointer_1413c91b0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1413c91b0: reset a callable slot: if self[1] is set, call it with self[0]; then clear self[0]; returns the result in rax.
extern "C" void* sub_1413c91b0(void** self /* src: GUESS (high) */) {
    try {
        void* (*f)(void*) = (void* (*)(void*))self[1];
        if (f) {
            void* r = f(self[0]);
            self[0] = nullptr;
            return r;
        }
        self[0] = nullptr;
        return (void*)f;
    } catch (...) {
        throw;
    }
}
