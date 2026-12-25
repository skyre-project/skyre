// name: bnet::OwnedPointer::~OwnedPointer_1413c91b0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1413c91b0: reset a callable slot: if a1[1] is set, call it with a1[0]; then clear a1[0]; returns the result in rax.
extern "C" void* sub_1413c91b0(void** a1) {
    try {
        void* (*f)(void*) = (void* (*)(void*))a1[1];
        if (f) {
            void* r = f(a1[0]);
            a1[0] = nullptr;
            return r;
        }
        a1[0] = nullptr;
        return (void*)f;
    } catch (...) {
        throw;
    }
}
