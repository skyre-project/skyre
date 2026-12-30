// name: bnet::OwnedPointer::~OwnedPointer_1412dce40  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
extern "C" void* sub_1412dce40(void** self /* src: GUESS (medium) */) {
    typedef void* (*Fn)(void*);
    void* r;
    try {
        Fn f = (Fn)self[1];
        if (f) {
            r = f(self[0]);
            self[0] = 0;
        } else {
            self[0] = 0;
            r = (void*)f;
        }
    } catch (...) {
        throw;
    }
    return r;
}
