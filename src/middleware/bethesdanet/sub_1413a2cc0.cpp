// name: bnet::OwnedPointer::~OwnedPointer_1413a2cc0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Reset a callable slot: if a1[1] is set, call it with a1[0], then null a1[0]; returns the result.
extern "C" void* sub_1413a2cc0(void** a1) {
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
