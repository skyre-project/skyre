// name: bnet::OwnedPointer::~OwnedPointer_1412dc480  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1412dc480: if a1[1] is set, call it with a1[0], then zero a1[0]; returns the call result.
extern "C" void* sub_1412dc480(void** a1) {
    typedef void* (*Fn)(void*);
    try {
        Fn f = (Fn)a1[1];
        void* r = 0;
        if (f) {
            r = f(a1[0]);
            a1[0] = 0;
        } else {
            a1[0] = 0;
        }
        return r;
    } catch (...) {
        throw;
    }
}
