// name: bnet::OwnedPointer::~OwnedPointer_14131fe80  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Calls optional callback self[1](self[0]) if set, then clears self[0]; returns callback result.
extern "C" void* sub_14131fe80(void** self /* src: GUESS (high) */) {
    void* (*fn)(void*) = (void* (*)(void*))self[1];
    try {
        if (fn) {
            void* r = fn(self[0]);
            self[0] = 0;
            return r;
        }
        self[0] = 0;
        return fn;
    } catch (...) {
        throw;
    }
}
