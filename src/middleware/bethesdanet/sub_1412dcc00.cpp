// name: bnet::OwnedPointer::~OwnedPointer_1412dcc00  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1412dcc00: if fn (p[1]) non-null, r = fn(p[0]); then p[0] = 0; return r.
typedef void* (*sub_1412dcc00_fn)(void*);
extern "C" void* sub_1412dcc00(void** p) {
    void* r;
    try {
        sub_1412dcc00_fn f = (sub_1412dcc00_fn)p[1];
        if (f) {
            r = f(p[0]);
            p[0] = 0;
        } else {
            p[0] = 0;
            r = (void*)f;
        }
    } catch (...) {
        throw;
    }
    return r;
}
