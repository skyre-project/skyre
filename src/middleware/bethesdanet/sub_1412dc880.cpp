// name: bnet::OwnedPointer::~OwnedPointer_1412dc880  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1412dc880: if a1[1] non-null, call it with a1[0]; then clear a1[0]; return result.
typedef void* (*sub_1412dc880_fn)(void*);
extern "C" void* sub_1412dc880(void** self /* src: GUESS (medium) */) {
    try {
        sub_1412dc880_fn f = (sub_1412dc880_fn)self[1];
        if (f) {
            void* r = f(self[0]);
            self[0] = 0;
            return r;
        }
        self[0] = 0;
        return (void*)f;
    } catch (...) {
        throw;
    }
}
