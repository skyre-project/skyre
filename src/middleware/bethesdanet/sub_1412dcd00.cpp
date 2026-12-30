// name: bnet::OwnedPointer::~OwnedPointer_1412dcd00  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1412dcd00: if self[1] is non-null, call it with self[0]; then clear self[0]; return the call result (or 0).
extern "C" void* sub_1412dcd00(void** self /* src: GUESS (medium) */) {
    void* (*fn)(void*) = (void* (*)(void*))self[1];
    void* r = 0;
    try {
        if (fn) {
            r = fn(*self);
        }
        *self = 0;
    } catch (...) {
        throw;
    }
    return r;
}
