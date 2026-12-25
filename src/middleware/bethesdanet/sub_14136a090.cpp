// name: bnet::OwnedPointer::~OwnedPointer_14136a090  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Invoke-and-clear helper: if a1[1] is set, call it with a1[0], then zero a1[0]; returns the result (0 if empty).
extern "C" void* sub_14136a090(void** a1) {
    typedef void* (*Fn)(void*);
    void* result;
    try {
        Fn f = (Fn)a1[1];
        if (f) {
            result = f(a1[0]);
            a1[0] = 0;
        } else {
            a1[0] = 0;
            result = f;
        }
    } catch (...) {
        throw;
    }
    return result;
}
