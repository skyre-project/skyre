// name: bnet::OwnedPointer::~OwnedPointer_1412dce40  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
extern "C" void* sub_1412dce40(void** a1) {
    typedef void* (*Fn)(void*);
    void* r;
    try {
        Fn f = (Fn)a1[1];
        if (f) {
            r = f(a1[0]);
            a1[0] = 0;
        } else {
            a1[0] = 0;
            r = (void*)f;
        }
    } catch (...) {
        throw;
    }
    return r;
}
