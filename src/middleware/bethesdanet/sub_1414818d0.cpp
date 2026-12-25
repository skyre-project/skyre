// name: bnet::OwnedPointer::~OwnedPointer_1414818d0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1414818d0: if a1[1] is set, call it with *a1, then clear *a1; returns the result (or 0).
extern "C" void* sub_1414818d0(void** a1) {
    void* result = a1[1];
    try {
        if (result) {
            result = ((void* (*)(void*))result)(*a1);
            *a1 = 0;
        } else {
            *a1 = 0;
        }
    } catch (...) {
        throw;
    }
    return result;
}
