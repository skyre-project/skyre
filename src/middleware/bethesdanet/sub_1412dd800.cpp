// name: bnet::OwnedPointer::~OwnedPointer_1412dd800  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1412dd800: if a1[1] is non-null, call it with a1[0] and return its result; always zero a1[0].
typedef void* (*Fn)(void*);
extern "C" void* sub_1412dd800(void** a1) {
    void* r;
    try {
        r = a1[1];
        if (r) {
            r = ((Fn)r)(a1[0]);
            a1[0] = 0;
        } else {
            a1[0] = 0;
        }
    } catch (...) {
        throw;
    }
    return r;
}
