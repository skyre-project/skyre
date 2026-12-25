// name: bnet::OwnedPointer::~OwnedPointer_1412dd000  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1412dd000: if a1[1] is set, call it with a1[0] and return its result; then zero a1[0].
extern "C" void* sub_1412dd000(void** a1) {
    void* r;
    try {
        r = a1[1];
        if (r) {
            r = ((void* (*)(void*))r)(*a1);
            *a1 = 0;
        } else {
            *a1 = 0;
        }
    } catch (...) {
        throw;
    }
    return r;
}
