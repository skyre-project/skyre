// name: bnet::OwnedPointer::~OwnedPointer_1412dd140  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1412dd140: if a1[1] is set, call it with a1[0], then clear a1[0]; returns the call result (or 0).
typedef void* (*sub_1412dd140_fn)(void*);

extern "C" void* sub_1412dd140(void** self /* src: GUESS (medium) */) {
    try {
        sub_1412dd140_fn f = (sub_1412dd140_fn)self[1];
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
