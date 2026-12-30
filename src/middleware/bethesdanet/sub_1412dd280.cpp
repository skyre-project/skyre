// name: bnet::OwnedPointer::~OwnedPointer_1412dd280  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1412dd280: if (a[1]) r = a[1](a[0]); a[0] = 0; return r;
extern "C" void* sub_1412dd280(void** self /* src: GUESS (medium) */) {
    void* (*fn)(void*) = (void* (*)(void*))self[1];
    void* r = 0;
    try {
        if (fn) {
            r = fn(self[0]);
        }
        self[0] = 0;
    } catch (...) {
        throw;
    }
    return r;
}
