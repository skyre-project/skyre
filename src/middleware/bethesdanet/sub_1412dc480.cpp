// name: bnet::OwnedPointer::~OwnedPointer_1412dc480  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1412dc480: if self[1] is set, call it with self[0], then zero self[0]; returns the call result.
extern "C" void* sub_1412dc480(void** self /* src: GUESS (medium) */) {
    typedef void* (*Fn)(void*);
    try {
        Fn f = (Fn)self[1];
        void* r = 0;
        if (f) {
            r = f(self[0]);
            self[0] = 0;
        } else {
            self[0] = 0;
        }
        return r;
    } catch (...) {
        throw;
    }
}
