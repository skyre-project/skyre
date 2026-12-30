// name: bnet::OwnedPointer::~OwnedPointer_1413d8a90  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Conditionally invokes a[1](a[0]), clears a[0], returns the callback result.
extern "C" void* sub_1413d8a90(void** self /* src: GUESS (high) */) {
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
