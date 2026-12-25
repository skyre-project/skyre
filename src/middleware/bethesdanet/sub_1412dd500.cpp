// name: bnet::OwnedPointer::~OwnedPointer_1412dd500  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1412dd500: if a1[1] is set, call it with a1[0], then zero a1[0]; returns the result.
typedef void* (*sub_1412dd500_fn)(void*);
extern "C" void* sub_1412dd500(void** a1) {
    void* r;
    try {
        sub_1412dd500_fn f = (sub_1412dd500_fn)a1[1];
        if (f) {
            r = f(a1[0]);
            a1[0] = 0;
        } else {
            a1[0] = 0;
            r = f;
        }
    } catch (...) {
        throw;
    }
    return r;
}
