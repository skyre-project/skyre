// name: bnet::OwnedPointer::~OwnedPointer_1412dd0c0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1412dd0c0: if (a1[1]) r = a1[1](a1[0]); a1[0] = 0; return r;
extern "C" void* sub_1412dd0c0(void** a1) {
    void* r = a1[1];
    try {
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
