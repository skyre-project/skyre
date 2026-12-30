// name: bnet::OwnedPointer::~OwnedPointer_141440710  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
extern "C" void* sub_141440710(void** self /* src: GUESS (high) */) {
    try {
        void* r = self[1];
        if (r) {
            r = ((void* (*)(void*))r)(self[0]);
            self[0] = 0;
        } else {
            self[0] = 0;
        }
        return r;
    } catch (...) {
        throw;
    }
}
