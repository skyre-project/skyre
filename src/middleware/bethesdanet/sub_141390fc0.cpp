// name: bnet::OwnedPointer::~OwnedPointer_141390fc0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_141390fc0: if a1[1] is set, call it with a1[0] (keeping its result), then zero a1[0].
extern "C" void* sub_141390fc0(void** a1) {
    void* (*fn)(void*) = (void* (*)(void*))a1[1];
    void* r = (void*)fn;
    try {
        if (fn) {
            r = fn(a1[0]);
            *a1 = 0;
        } else {
            *a1 = 0;
        }
    } catch (...) {
        throw;
    }
    return r;
}
