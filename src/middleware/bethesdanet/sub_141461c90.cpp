// name: bnet::OwnedPointer::~OwnedPointer_141461c90  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_141461c90: if self[1] is set, call it with self[0] and return its result; then clear self[0].
extern "C" void* sub_141461c90(void** self /* src: GUESS (high) */) {
    void* result = self[1];
    try {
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
