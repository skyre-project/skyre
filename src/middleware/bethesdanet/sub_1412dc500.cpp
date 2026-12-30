// name: bnet::OwnedPointer::~OwnedPointer_1412dc500  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Calls self[1](self[0]) if set, then clears self[0]; returns the call result.
extern "C" void* sub_1412dc500(void** self /* src: GUESS (medium) */) {
    typedef void* (*fn_t)(void*);
    fn_t fn = (fn_t)self[1];
    void* r;
    try {
        if (fn) {
            r = fn(self[0]);
            self[0] = 0;
        } else {
            r = 0;
            self[0] = 0;
        }
    } catch (...) {
        throw;
    }
    return r;
}
