// name: bnet::OwnedPointer::~OwnedPointer_1412dc640  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
extern "C" void* sub_1412dc640(void** self /* src: GUESS (medium) */) {
    void* result;
    try {
        typedef void* (*Fn)(void*);
        Fn fn = (Fn)self[1];
        if (fn) {
            result = fn(self[0]);
            self[0] = 0;
        } else {
            self[0] = 0;
            result = fn;
        }
    } catch (...) {
        throw;
    }
    return result;
}
