// name: bnet::OwnedPointer::~OwnedPointer_1412dd700  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1412dd700: if self[1] is set, call it with self[0], then clear self[0]; returns the call result (or the null fn ptr).
extern "C" void* sub_1412dd700(void** self /* src: GUESS (medium) */) {
    try {
        void* (*fn)(void*) = (void* (*)(void*))self[1];
        if (fn) {
            void* r = fn(self[0]);
            self[0] = 0;
            return r;
        }
        self[0] = 0;
        return (void*)fn;
    } catch (...) {
        throw;
    }
}
