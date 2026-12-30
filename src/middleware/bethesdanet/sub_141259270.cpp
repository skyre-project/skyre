// name: bnet::OwnedPointer::~OwnedPointer_141259270  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Calls optional callback self[1](self[0]) if set, then clears self[0]; returns callback result.
extern "C" void* sub_141259270(void** self /* src: GUESS (high) */) {
    void* result;
    try {
        typedef void* (*Fn)(void*);
        Fn f = (Fn)self[1];
        if (f) {
            result = f(self[0]);
            self[0] = 0;
        } else {
            self[0] = 0;
            result = (void*)f;
        }
    } catch (...) {
        throw;
    }
    return result;
}
