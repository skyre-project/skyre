// name: bnet::OwnedPointer::~OwnedPointer_141481850  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
extern "C" void* sub_141481850(void** a1) {
    try {
        void* (*f)(void*) = (void* (*)(void*))a1[1];
        void* r;
        if (f) {
            r = f(a1[0]);
            a1[0] = 0;
        } else {
            r = (void*)f;
            a1[0] = 0;
        }
        return r;
    } catch (...) {
        throw;
    }
}
