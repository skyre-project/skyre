// name: bnet::OwnedPointer::~OwnedPointer_1414818d0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1414818d0: if self[1] is set, call it with *self, then clear *self; returns the result (or 0).
extern "C" void* sub_1414818d0(void** self /* src: GUESS (high) */) {
    void* result = self[1];
    try {
        if (result) {
            result = ((void* (*)(void*))result)(*self);
            *self = 0;
        } else {
            *self = 0;
        }
    } catch (...) {
        throw;
    }
    return result;
}
