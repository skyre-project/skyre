// name: bnet::OwnedPointer::~OwnedPointer_141259270  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Calls optional callback a1[1](a1[0]) if set, then clears a1[0]; returns callback result.
extern "C" void* sub_141259270(void** a1) {
    void* result;
    try {
        typedef void* (*Fn)(void*);
        Fn f = (Fn)a1[1];
        if (f) {
            result = f(a1[0]);
            a1[0] = 0;
        } else {
            a1[0] = 0;
            result = (void*)f;
        }
    } catch (...) {
        throw;
    }
    return result;
}
