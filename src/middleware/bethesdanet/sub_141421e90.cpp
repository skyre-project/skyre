// name: bnet::OwnedPointer::~OwnedPointer_141421e90  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Call-and-clear: if a1[1] is set, call it with a1[0] as the argument; then zero a1[0]. Returns the call result.
extern "C" void* sub_141421e90(void** a1) {
    void* result;
    try {
        result = a1[1];
        if (result) {
            result = ((void* (*)(void*))result)(a1[0]);
            a1[0] = 0;
        } else {
            a1[0] = 0;
        }
    } catch (...) {
        throw;
    }
    return result;
}
