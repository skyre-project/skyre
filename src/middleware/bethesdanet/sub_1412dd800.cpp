// name: bnet::OwnedPointer::~OwnedPointer_1412dd800  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1412dd800: if a1[1] is non-null, call it with a1[0] and return its result; always zero a1[0].
typedef void* (*Fn)(void*);
extern "C" void* sub_1412dd800(void** self /* src: GUESS (medium) */) {
    void* r;
    try {
        r = self[1];
        if (r) {
            r = ((Fn)r)(self[0]);
            self[0] = 0;
        } else {
            self[0] = 0;
        }
    } catch (...) {
        throw;
    }
    return r;
}
