// name: bnet::OwnedPointer::~OwnedPointer_1412dcb40  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1412dcb40: if (self[1]) self[1](self[0]); self[0] = 0; return callee result (or 0)
extern "C" void* sub_1412dcb40(void** self /* src: GUESS (medium) */) {
    void* result;
    try {
        void* (*fn)(void*) = (void* (*)(void*))self[1];
        if (fn) {
            result = fn(self[0]);
            self[0] = 0;
        } else {
            self[0] = 0;
            result = 0;
        }
    } catch (...) {
        throw;
    }
    return result;
}
