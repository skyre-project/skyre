// name: bnet::OwnedPointer::~OwnedPointer_141461700  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_141461700: if fn slot self[1] is set, call it with self[0], clear self[0], return result.
extern "C" void* sub_141461700(void** self /* src: GUESS (high) */) throw(...) {
    void* r = self[1];
    if (r) {
        r = ((void* (*)(void*))r)(self[0]);
        self[0] = 0;
    } else {
        self[0] = 0;
    }
    return r;
}
