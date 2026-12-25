// name: bnet::OwnedPointer::~OwnedPointer_14135b660  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_14135b660: if fn (a1[1]) is set, call fn(a1[0]); then clear a1[0] and return the result.
extern "C" void* sub_14135b660(void** a1) {
    void* (*fn)(void*) = (void* (*)(void*))a1[1];
    void* r = 0;
    try {
        if (fn) {
            r = fn(*a1);
        }
        *a1 = 0;
    } catch (...) {
        throw;
    }
    return r;
}
