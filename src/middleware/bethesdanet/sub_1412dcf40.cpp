// name: bnet::OwnedPointer::~OwnedPointer_1412dcf40  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1412dcf40: if a1[1] is non-null, call it with *a1, then zero *a1; returns the call result.
typedef void* (*FnT_1412dcf40)(void*);

extern "C" void* sub_1412dcf40(void** self /* src: GUESS (medium) */) {
    FnT_1412dcf40 fn = (FnT_1412dcf40)self[1];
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
