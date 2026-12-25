// name: bnet::OwnedPointer::~OwnedPointer_141351350  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Reset slot: if fn (a1[1]) non-null, call fn(obj=a1[0]); then clear a1[0]; returns call result.
extern "C" void* sub_141351350(void** a1) {
    void* result;
    try {
        void* (*f)(void*) = (void* (*)(void*))a1[1];
        if (f) {
            result = f(a1[0]);
            a1[0] = 0;
        } else {
            a1[0] = 0;
            result = f;
        }
    } catch (...) {
        throw;
    }
    return result;
}
