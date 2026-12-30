// name: bnet::OwnedPointer::~OwnedPointer_14131fb80  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Reset a {obj, fn} pair: invoke fn(obj) if set, clear obj, return fn's result (or fn if null).
typedef void* (*sub_14131fb80_fn)(void*);
extern "C" void* sub_14131fb80(void** self /* src: GUESS (high) */) {
    void* result = self[1];
    try {
        if (result) {
            result = ((sub_14131fb80_fn)result)(self[0]);
            self[0] = 0;
        } else {
            self[0] = 0;
        }
    } catch (...) {
        throw;
    }
    return result;
}
