// name: bnet::OwnedPointer::~OwnedPointer_1412dcac0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1412dcac0: if a1[1] is set, call it with a1[0]; then clear a1[0]. Returns the call result (or 0).
extern "C" void* sub_1412dcac0(void** a1) {
    void* result = a1[1];
    try {
        if (result) {
            result = ((void* (*)(void*))result)(a1[0]);
        }
        a1[0] = 0;
    } catch (...) {
        throw;
    }
    return result;
}
