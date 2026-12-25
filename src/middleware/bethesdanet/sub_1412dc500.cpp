// name: bnet::OwnedPointer::~OwnedPointer_1412dc500  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Calls a1[1](a1[0]) if set, then clears a1[0]; returns the call result.
extern "C" void* sub_1412dc500(void** a1) {
    typedef void* (*fn_t)(void*);
    fn_t fn = (fn_t)a1[1];
    void* r;
    try {
        if (fn) {
            r = fn(a1[0]);
            a1[0] = 0;
        } else {
            r = 0;
            a1[0] = 0;
        }
    } catch (...) {
        throw;
    }
    return r;
}
