// name: bnet::OwnedPointer::~OwnedPointer_141441b90  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
extern "C" void* sub_141441b90(void** a1) {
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
