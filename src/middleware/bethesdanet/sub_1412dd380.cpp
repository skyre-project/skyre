// name: bnet::OwnedPointer::~OwnedPointer_1412dd380  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1412dd380: if fn=a1[1] non-null, r=fn(a1[0]); a1[0]=0; return r (fn if null)
typedef void* (*sub_1412dd380_fn)(void*);

extern "C" void* sub_1412dd380(void** self /* src: GUESS (medium) */) {
    sub_1412dd380_fn f = (sub_1412dd380_fn)self[1];
    void* r;
    try {
        if (f) {
            r = f(self[0]);
            self[0] = 0;
        } else {
            self[0] = 0;
            r = (void*)f;
        }
    } catch (...) {
        throw;
    }
    return r;
}
