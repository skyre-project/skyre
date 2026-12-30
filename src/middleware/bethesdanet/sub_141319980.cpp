// name: bnet::OwnedPointer::~OwnedPointer_141319980  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Calls slot->fn(slot->obj) if fn is non-null, then clears slot->obj; returns the call result.
extern "C" void* sub_141319980(void** self /* src: GUESS (high) */) {
    try {
        void* (*fn)(void*) = (void* (*)(void*))self[1];
        if (fn) {
            void* r = fn(self[0]);
            self[0] = 0;
            return r;
        }
        self[0] = 0;
        return 0;
    } catch (...) {
        throw;
    }
}
