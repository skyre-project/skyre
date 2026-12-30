// name: bnet::OwnedPointer::~OwnedPointer_1412dd000  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1412dd000: if self[1] is set, call it with self[0] and return its result; then zero self[0].
extern "C" void* sub_1412dd000(void** self /* src: GUESS (medium) */) {
    void* r;
    try {
        r = self[1];
        if (r) {
            r = ((void* (*)(void*))r)(*self);
            *self = 0;
        } else {
            *self = 0;
        }
    } catch (...) {
        throw;
    }
    return r;
}
