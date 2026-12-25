// name: bnet::OwnedPointer::~OwnedPointer_1412dc640  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
extern "C" void* sub_1412dc640(void** a1) {
    void* result;
    try {
        typedef void* (*Fn)(void*);
        Fn fn = (Fn)a1[1];
        if (fn) {
            result = fn(a1[0]);
            a1[0] = 0;
        } else {
            a1[0] = 0;
            result = fn;
        }
    } catch (...) {
        throw;
    }
    return result;
}
