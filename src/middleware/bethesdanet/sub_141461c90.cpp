// name: bnet::OwnedPointer::~OwnedPointer_141461c90  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_141461c90: if a1[1] is set, call it with a1[0] and return its result; then clear a1[0].
extern "C" void* sub_141461c90(void** a1) {
    void* result = a1[1];
    try {
        if (result) {
            result = ((void* (*)(void*))result)(a1[0]);
            a1[0] = 0;
        } else {
            a1[0] = 0;
        }
    } catch (...) {
        throw;
    }
    return result;
}
