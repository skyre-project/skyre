// name: bnet::OwnedPointer::~OwnedPointer_1412dd4c0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1412dd4c0: if fn=a1[1] is set, r=fn(a1[0]); then a1[0]=0; returns fn's result (or 0).
typedef void* (*sub_1412dd4c0_fn)(void*);
extern "C" void* sub_1412dd4c0(void** a1) {
    void* result;
    try {
        sub_1412dd4c0_fn f = (sub_1412dd4c0_fn)a1[1];
        if (f) {
            result = f(*a1);
            *a1 = 0;
        } else {
            *a1 = 0;
            result = f;
        }
    } catch (...) {
        throw;
    }
    return result;
}
