// name: bnet::OwnedPointer::~OwnedPointer_1412dd340  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1412dd340: if a1[1] is set, call it with a1[0], then clear a1[0]; returns the call result (or null).
typedef void* (*sub_1412dd340_fn)(void*);
extern "C" void* sub_1412dd340(void** a1) {
    void* result = a1[1];
    try {
        if (result) {
            result = ((sub_1412dd340_fn)a1[1])(a1[0]);
            a1[0] = 0;
        } else {
            a1[0] = 0;
        }
    } catch (...) {
        throw;
    }
    return result;
}
