// name: bnet::OwnedPointer::~OwnedPointer_1413b3a00  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1413b3a00: if a1[1] is set, call it with a1[0], then clear a1[0]; returns the result.
extern "C" void* sub_1413b3a00(void** a1) {
    try {
        void* (*fn)(void*) = (void* (*)(void*))a1[1];
        void* result = 0;
        if (fn) {
            result = fn(a1[0]);
            a1[0] = 0;
        } else {
            a1[0] = 0;
        }
        return result;
    } catch (...) {
        throw;
    }
}
