// name: bnet::OwnedPointer::~OwnedPointer_141421e90  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Call-and-clear: if self[1] is set, call it with self[0] as the argument; then zero self[0]. Returns the call result.
extern "C" void* sub_141421e90(void** self /* src: GUESS (high) */) noexcept {
    void* result;
    {
        result = self[1];
        if (result) {
            result = ((void* (*)(void*))result)(self[0]);
            self[0] = 0;
        } else {
            self[0] = 0;
        }
    }
    return result;
}
