// name: bnet::OwnedPointer::~OwnedPointer_1412dcc80  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1412dcc80: if fn slot self[1] is set, call it with self[0], then clear self[0]; returns the result.
extern "C" void* sub_1412dcc80(void** self /* src: GUESS (medium) */) {
    void* result;
    try {
        result = self[1];
        if (result) {
            result = ((void* (*)(void*))result)(self[0]);
            self[0] = 0;
        } else {
            self[0] = 0;
        }
    } catch (...) {
        throw;
    }
    return result;
}
