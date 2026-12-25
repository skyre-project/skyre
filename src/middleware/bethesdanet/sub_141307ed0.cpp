// name: bnet::OwnedPointer::~OwnedPointer_141307ed0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
extern "C" void* sub_141307ed0(void** a1) {
    void* r;
    try {
        r = a1[1];
        if (r) {
            r = ((void* (*)(void*))r)(a1[0]);
            a1[0] = 0;
        } else {
            a1[0] = 0;
        }
    } catch (...) {
        throw;
    }
    return r;
}
