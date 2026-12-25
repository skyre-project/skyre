// name: bnet::OwnedPointer::~OwnedPointer_14131fe80  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Calls optional callback a1[1](a1[0]) if set, then clears a1[0]; returns callback result.
extern "C" void* sub_14131fe80(void** a1) {
    void* (*fn)(void*) = (void* (*)(void*))a1[1];
    try {
        if (fn) {
            void* r = fn(a1[0]);
            a1[0] = 0;
            return r;
        }
        a1[0] = 0;
        return fn;
    } catch (...) {
        throw;
    }
}
