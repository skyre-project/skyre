// name: bnet::OwnedPointer::~OwnedPointer_1412f97e0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
typedef void* (*sub_1412f97e0_fn)(void*);

extern "C" void* sub_1412f97e0(void** self /* src: GUESS (medium) */) {
    void* result;
    try {
        sub_1412f97e0_fn f = (sub_1412f97e0_fn)self[1];
        if (f) {
            result = f(self[0]);
            self[0] = 0;
        } else {
            self[0] = 0;
            result = f;
        }
    } catch (...) {
        throw;
    }
    return result;
}
