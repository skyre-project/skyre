// name: bnet::OwnedPointer::~OwnedPointer_141320200  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_141320200: if (a[1]) r = a[1](a[0]); a[0] = 0; return r;
extern "C" void* sub_141320200(void** self /* src: GUESS (high) */) {
    void* (*fn)(void*) = (void* (*)(void*))self[1];
    void* r = (void*)fn;
    try {
        if (fn) {
            r = fn(self[0]);
        }
    } catch (...) {
        throw;
    }
    self[0] = 0;
    return r;
}
