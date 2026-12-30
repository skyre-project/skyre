// name: bnet::OwnedPointer::~OwnedPointer_1412dc980  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Calls the callback at a[1] (if set) with a[0], clears a[0], and returns the callback's result.
extern "C" void* sub_1412dc980(void** self /* src: GUESS (medium) */) {
    void* (*fn)(void*) = (void* (*)(void*))self[1];
    void* r;
    try {
        if (fn) {
            r = fn(*self);
            *self = 0;
        } else {
            *self = 0;
            r = fn;
        }
    } catch (...) {
        throw;
    }
    return r;
}
