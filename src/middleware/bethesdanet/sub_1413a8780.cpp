// name: bnet::OwnedPointer::~OwnedPointer_1413a8780  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1413a8780: if a1[1] non-null, call it with a1[0]; then clear a1[0]; returns the callee result (or the null fn pointer).
extern "C" void* sub_1413a8780(void** a1) {
    void* result = nullptr;
    try {
        result = a1[1];
        if (result) {
            result = ((void* (*)(void*))result)(a1[0]);
            a1[0] = nullptr;
        } else {
            a1[0] = nullptr;
        }
    } catch (...) {
        throw;
    }
    return result;
}
