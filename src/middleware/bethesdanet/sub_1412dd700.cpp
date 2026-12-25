// name: bnet::OwnedPointer::~OwnedPointer_1412dd700  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1412dd700: if a1[1] is set, call it with a1[0], then clear a1[0]; returns the call result (or the null fn ptr).
extern "C" void* sub_1412dd700(void** a1) {
    try {
        void* (*fn)(void*) = (void* (*)(void*))a1[1];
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
