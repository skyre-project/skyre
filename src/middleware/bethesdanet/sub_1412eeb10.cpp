// name: bnet::OwnedPointer::~OwnedPointer_1412eeb10  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1412eeb10: if (a1[1]) r = a1[1](a1[0]); a1[0] = 0; return r;
extern "C" void* sub_1412eeb10(void** a1) {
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
