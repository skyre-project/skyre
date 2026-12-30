// name: bnet::OwnedPointer::~OwnedPointer_1413d89d0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1413d89d0: if (a1[1]) r = a1[1](a1[0]); a1[0] = 0; return r;
typedef void* (*sub_1413d89d0_fn)(void*);
extern "C" void* sub_1413d89d0(void** self /* src: GUESS (medium) */) {
    try {
        void* r = 0;
        sub_1413d89d0_fn fn = (sub_1413d89d0_fn)self[1];
        if (fn) {
            r = fn(*self);
        }
        *self = 0;
        return r;
    } catch (...) {
        throw;
    }
}
