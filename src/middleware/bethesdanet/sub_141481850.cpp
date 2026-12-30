// name: bnet::OwnedPointer::~OwnedPointer_141481850  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
extern "C" void* sub_141481850(void** self /* src: GUESS (high) */) {
    try {
        void* (*f)(void*) = (void* (*)(void*))self[1];
        void* r;
        if (f) {
            r = f(self[0]);
            self[0] = 0;
        } else {
            r = (void*)f;
            self[0] = 0;
        }
        return r;
    } catch (...) {
        throw;
    }
}
