// name: bnet::OwnedPointer::~OwnedPointer_14135c520  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_14135c520: if a1[1] is set, call it with a1[0], then zero a1[0]; returns the callee's result.
extern "C" void* sub_14135c520(void** a1) {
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
