// name: bnet::OwnedPointer::~OwnedPointer_1413d8a90  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Conditionally invokes a[1](a[0]), clears a[0], returns the callback result.
extern "C" void* sub_1413d8a90(void** a1) {
    void* result = a1[1];
    try {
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
