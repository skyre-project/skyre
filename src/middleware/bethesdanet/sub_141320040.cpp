// name: bnet::OwnedPointer::~OwnedPointer_141320040  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Calls optional callback a1[1](a1[0]) if set, then clears a1[0]; returns the callback result (or 0).
typedef void* (*sub_141320040_fn)(void*);

extern "C" void* sub_141320040(void** self /* src: GUESS (high) */) {
    void* result;
    try {
        result = self[1];
        if (result) {
            result = ((sub_141320040_fn)result)(self[0]);
            self[0] = 0;
        } else {
            self[0] = 0;
        }
    } catch (...) {
        throw;
    }
    return result;
}
