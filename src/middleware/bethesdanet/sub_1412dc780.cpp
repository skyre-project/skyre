// name: bnet::OwnedPointer::~OwnedPointer_1412dc780  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Reset a function-object holder: invoke its manager (a1[1]) on payload a1[0] if set, then null the payload.
extern "C" void* sub_1412dc780(void** a1) {
    void* result = a1[1];
    try {
        if (result) {
            void* (*fn)(void*) = (void* (*)(void*))a1[1];
            result = fn(a1[0]);
            a1[0] = 0;
        } else {
            a1[0] = 0;
        }
    } catch (...) {
        throw;
    }
    return result;
}
