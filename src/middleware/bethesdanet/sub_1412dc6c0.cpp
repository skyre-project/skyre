// name: bnet::OwnedPointer::~OwnedPointer_1412dc6c0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1412dc6c0: if fn=a1[1] is set, call fn(a1[0]); then clear a1[0]; returns the last result.
typedef void* (*Fn1412dc6c0)(void*);

extern "C" void* sub_1412dc6c0(void** self /* src: GUESS (medium) */) {
    Fn1412dc6c0 r = (Fn1412dc6c0)self[1];
    try {
        if (r) {
            r = (Fn1412dc6c0)r(self[0]);
            self[0] = 0;
        } else {
            self[0] = 0;
        }
    } catch (...) {
        throw;
    }
    return (void*)r;
}
