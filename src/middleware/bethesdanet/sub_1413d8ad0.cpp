// name: bnet::OwnedPointer::~OwnedPointer_1413d8ad0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// FUN_1413d8ad0: if self[1] is set, call it with self[0], then clear self[0]; returns the call result.
extern "C" void* sub_1413d8ad0(void** self /* src: GUESS (high) */) noexcept {
    void* result = self[1];
    {
        if (result) {
            result = ((void* (*)(void*))result)(self[0]);
            self[0] = 0;
        } else {
            self[0] = 0;
        }
    }
    return result;
}
