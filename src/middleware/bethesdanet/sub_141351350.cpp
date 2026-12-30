// name: bnet::OwnedPointer::~OwnedPointer_141351350  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Reset slot: if fn (self[1]) non-null, call fn(obj=self[0]); then clear self[0]; returns call result.
extern "C" void* sub_141351350(void** self /* src: GUESS (medium) */) {
    void* result;
    try {
        void* (*f)(void*) = (void* (*)(void*))self[1];
        if (f) {
            result = f(self[0]);
            self[0] = 0;
        } else {
            self[0] = 0;
            result = f;
        }
    } catch (...) {
        throw;
    }
    return result;
}
