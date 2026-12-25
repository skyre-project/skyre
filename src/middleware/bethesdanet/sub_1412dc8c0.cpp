// name: bnet::OwnedPointer::~OwnedPointer_1412dc8c0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1412dc8c0: if a1[1] is set, call it on a1[0] and clear a1[0]; returns the call result or the null fn pointer.
extern "C" void* sub_1412dc8c0(void** a1) {
    void* (*fn)(void*) = (void* (*)(void*))a1[1];
    try {
        if (fn) {
            void* r = fn(a1[0]);
            a1[0] = 0;
            return r;
        }
        a1[0] = 0;
        return (void*)fn;
    } catch (...) {
        throw;
    }
}
