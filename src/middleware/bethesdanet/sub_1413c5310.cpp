// name: bnet::OwnedPointer::~OwnedPointer_1413c5310  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Reset a callable slot: if a1[1] is set, call it with *a1, clear *a1, return the call result (else 0).
extern "C" void* sub_1413c5310(void** a1) {
    try {
        void* (*fn)(void*) = (void* (*)(void*))a1[1];
        if (fn) {
            void* r = fn(*a1);
            *a1 = 0;
            return r;
        }
        *a1 = 0;
        return 0;
    } catch (...) {
        throw;
    }
}
