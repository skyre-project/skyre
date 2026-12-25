// name: bnet::OwnedPointer::~OwnedPointer_1413d8b90  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1413d8b90: if (a1[1]) a1[1](*a1); *a1 = 0; return the call result (or 0)
extern "C" void* sub_1413d8b90(void** a1) {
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
