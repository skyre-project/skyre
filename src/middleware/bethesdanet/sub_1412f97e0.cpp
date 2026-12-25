// name: bnet::OwnedPointer::~OwnedPointer_1412f97e0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
typedef void* (*sub_1412f97e0_fn)(void*);

extern "C" void* sub_1412f97e0(void** a1) {
    void* result;
    try {
        sub_1412f97e0_fn f = (sub_1412f97e0_fn)a1[1];
        if (f) {
            result = f(a1[0]);
            a1[0] = 0;
        } else {
            a1[0] = 0;
            result = f;
        }
    } catch (...) {
        throw;
    }
    return result;
}
