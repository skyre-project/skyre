// name: bnet::OwnedPointer::~OwnedPointer_1412dd340  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1412dd340: if a1[1] is set, call it with a1[0], then clear a1[0]; returns the call result (or null).
typedef void* (*sub_1412dd340_fn)(void*);
extern "C" void* sub_1412dd340(void** self /* src: GUESS (medium) */) {
    void* result = self[1];
    try {
        if (result) {
            result = ((sub_1412dd340_fn)self[1])(self[0]);
            self[0] = 0;
        } else {
            self[0] = 0;
        }
    } catch (...) {
        throw;
    }
    return result;
}
