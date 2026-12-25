// name: bnet::OwnedPointer::~OwnedPointer_1412dd040  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1412dd040: if a1[1] is set, call it with a1[0], then clear a1[0]; returns the call result (or 0).
extern "C" void* sub_1412dd040(void** a1) {
    try {
        void* r = a1[1];
        if (r) {
            r = ((void* (*)(void*))r)(a1[0]);
            a1[0] = 0;
        } else {
            a1[0] = 0;
        }
        return r;
    } catch (...) {
        throw;
    }
}
