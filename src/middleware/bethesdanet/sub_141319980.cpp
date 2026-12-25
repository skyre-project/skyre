// name: bnet::OwnedPointer::~OwnedPointer_141319980  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Calls slot->fn(slot->obj) if fn is non-null, then clears slot->obj; returns the call result.
extern "C" void* sub_141319980(void** a1) {
    try {
        void* (*fn)(void*) = (void* (*)(void*))a1[1];
        if (fn) {
            void* r = fn(a1[0]);
            a1[0] = 0;
            return r;
        }
        a1[0] = 0;
        return 0;
    } catch (...) {
        throw;
    }
}
