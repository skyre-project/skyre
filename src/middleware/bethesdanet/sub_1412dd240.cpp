// name: bnet::OwnedPointer::~OwnedPointer_1412dd240  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Calls the deleter stored at a1[1] on the object in a1[0] (if set), then nulls a1[0]; returns the call result.
typedef void* (*DelFn)(void*);

extern "C" void* sub_1412dd240(void** a1) {
    void* r;
    try {
        DelFn f = (DelFn)a1[1];
        if (f) {
            r = f(a1[0]);
            a1[0] = 0;
        } else {
            r = (void*)f;
            a1[0] = 0;
        }
    } catch (...) {
        throw;
    }
    return r;
}
