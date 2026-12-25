// name: bnet::OwnedPointer::~OwnedPointer_1412dcd00  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1412dcd00: if a1[1] is non-null, call it with a1[0]; then clear a1[0]; return the call result (or 0).
extern "C" void* sub_1412dcd00(void** a1) {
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
