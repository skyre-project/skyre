// name: bnet::OwnedPointer::~OwnedPointer_1412f98e0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Calls a[1](a[0]) if a[1] is non-null, then zeroes a[0]; returns the call result (or 0).
extern "C" void* sub_1412f98e0(void** self /* src: GUESS (high) */) {
    void* result;
    try {
        void* (*fn)(void*) = (void* (*)(void*))self[1];
        if (fn) {
            result = fn(self[0]);
            self[0] = 0;
        } else {
            self[0] = 0;
            result = 0;
        }
    } catch (...) {
        throw;
    }
    return result;
}
