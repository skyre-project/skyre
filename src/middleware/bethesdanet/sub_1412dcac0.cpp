// name: bnet::OwnedPointer::~OwnedPointer_1412dcac0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1412dcac0: if self[1] is set, call it with self[0]; then clear self[0]. Returns the call result (or 0).
extern "C" void* sub_1412dcac0(void** self /* src: GUESS (medium) */) {
    void* result = self[1];
    try {
        if (result) {
            result = ((void* (*)(void*))result)(self[0]);
        }
        self[0] = 0;
    } catch (...) {
        throw;
    }
    return result;
}
