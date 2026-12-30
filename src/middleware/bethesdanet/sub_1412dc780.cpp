// name: bnet::OwnedPointer::~OwnedPointer_1412dc780  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Reset a function-object holder: invoke its manager (self[1]) on payload self[0] if set, then null the payload.
extern "C" void* sub_1412dc780(void** self /* src: GUESS (medium) */) {
    void* result = self[1];
    try {
        if (result) {
            void* (*fn)(void*) = (void* (*)(void*))self[1];
            result = fn(self[0]);
            self[0] = 0;
        } else {
            self[0] = 0;
        }
    } catch (...) {
        throw;
    }
    return result;
}
