// name: bnet::OwnedPointer::~OwnedPointer_1413d8ad0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// FUN_1413d8ad0: if a1[1] is set, call it with a1[0], then clear a1[0]; returns the call result.
extern "C" void* sub_1413d8ad0(void** a1) {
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
