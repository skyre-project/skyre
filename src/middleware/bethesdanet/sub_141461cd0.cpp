// name: bnet::OwnedPointer::~OwnedPointer_141461cd0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_141461cd0: if a1[1] is set, call it with a1[0] and return its result; zero a1[0] either way.
extern "C" void* sub_141461cd0(void** a1) {
    typedef void* (*fn_t)(void*);
    try {
        fn_t f = (fn_t)a1[1];
        if (f) {
            void* r = f(a1[0]);
            a1[0] = 0;
            return r;
        }
        a1[0] = 0;
        return 0;
    } catch (...) {
        throw;
    }
}
