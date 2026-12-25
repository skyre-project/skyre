// name: bnet::OwnedPointer::~OwnedPointer_141320200  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_141320200: if (a[1]) r = a[1](a[0]); a[0] = 0; return r;
extern "C" void* sub_141320200(void** a1) {
    void* (*fn)(void*) = (void* (*)(void*))a1[1];
    void* r = (void*)fn;
    try {
        if (fn) {
            r = fn(a1[0]);
        }
    } catch (...) {
        throw;
    }
    a1[0] = 0;
    return r;
}
