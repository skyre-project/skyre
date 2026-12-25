// name: bnet::OwnedPointer::~OwnedPointer_141319900  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
typedef void* (*sub_141319900_fn)(void*);
extern "C" void* sub_141319900(void** a1) {
    void* result;
    try {
        sub_141319900_fn fn = (sub_141319900_fn)a1[1];
        result = (void*)fn;
        if (fn) {
            result = fn(a1[0]);
            a1[0] = 0;
        } else {
            a1[0] = 0;
        }
    } catch (...) {
        throw;
    }
    return result;
}
