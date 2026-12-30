// name: bnet::OwnedPointer::~OwnedPointer_1412dd440  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Calls optional release callback p[1](p[0]) if set, then clears p[0]; returns callback result.
typedef void* (*sub_1412dd440_fn)(void*);
extern "C" void* sub_1412dd440(void** self /* src: GUESS (medium) */) {
    void* r;
    try {
        sub_1412dd440_fn f = (sub_1412dd440_fn)self[1];
        if (f) {
            r = f(self[0]);
            self[0] = 0;
        } else {
            r = 0;
            self[0] = 0;
        }
    } catch (...) {
        throw;
    }
    return r;
}
