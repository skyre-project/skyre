// name: bnet::OwnedPointer::~OwnedPointer_1413556a0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Reset a {arg, fnptr} slot: if fnptr set, call fnptr(arg); then clear arg. Returns call result.
extern "C" void* sub_1413556a0(void** a1) {
    void* r;
    try {
        void* (*f)(void*) = (void* (*)(void*))a1[1];
        if (f) {
            r = f(a1[0]);
            a1[0] = 0;
        } else {
            a1[0] = 0;
            r = 0;
        }
    } catch (...) {
        throw;
    }
    return r;
}
