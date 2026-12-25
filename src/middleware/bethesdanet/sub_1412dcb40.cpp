// name: bnet::OwnedPointer::~OwnedPointer_1412dcb40  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1412dcb40: if (a1[1]) a1[1](a1[0]); a1[0] = 0; return callee result (or 0)
extern "C" void* sub_1412dcb40(void** a1) {
    void* result;
    try {
        void* (*fn)(void*) = (void* (*)(void*))a1[1];
        if (fn) {
            result = fn(a1[0]);
            a1[0] = 0;
        } else {
            a1[0] = 0;
            result = 0;
        }
    } catch (...) {
        throw;
    }
    return result;
}
