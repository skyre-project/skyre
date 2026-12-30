// name: bnet::OwnedPointer::~OwnedPointer_1412dc8c0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1412dc8c0: if self[1] is set, call it on self[0] and clear self[0]; returns the call result or the null fn pointer.
extern "C" void* sub_1412dc8c0(void** self /* src: GUESS (medium) */) {
    void* (*fn)(void*) = (void* (*)(void*))self[1];
    try {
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
