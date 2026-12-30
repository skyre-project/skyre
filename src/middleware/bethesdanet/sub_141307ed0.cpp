// name: bnet::OwnedPointer::~OwnedPointer_141307ed0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
extern "C" void* sub_141307ed0(void** self /* src: GUESS (high) */) {
    void* r;
    try {
        r = self[1];
        if (r) {
            r = ((void* (*)(void*))r)(self[0]);
            self[0] = 0;
        } else {
            self[0] = 0;
        }
    } catch (...) {
        throw;
    }
    return r;
}
