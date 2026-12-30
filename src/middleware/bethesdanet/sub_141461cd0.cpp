// name: bnet::OwnedPointer::~OwnedPointer_141461cd0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_141461cd0: if self[1] is set, call it with self[0] and return its result; zero self[0] either way.
extern "C" void* sub_141461cd0(void** self /* src: GUESS (high) */) {
    typedef void* (*fn_t)(void*);
    try {
        fn_t f = (fn_t)self[1];
        if (f) {
            void* r = f(self[0]);
            self[0] = 0;
            return r;
        }
        self[0] = 0;
        return 0;
    } catch (...) {
        throw;
    }
}
