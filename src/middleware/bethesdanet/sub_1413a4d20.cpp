// name: bnet::OwnedPointer::~OwnedPointer_1413a4d20  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
extern "C" void* sub_1413a4d20(void** a1) {
    void* r = 0;
    try {
        void* (*fn)(void*) = (void* (*)(void*))a1[1];
        if (fn) {
            r = fn(a1[0]);
            a1[0] = 0;
        } else {
            a1[0] = 0;
        }
    } catch (...) {
        throw;
    }
    return r;
}
