// name: bnet::OwnedPointer::~OwnedPointer_141325a00  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_141325a00: if (a1[1]) r = a1[1](a1[0]); a1[0] = 0; return r;
extern "C" void* sub_141325a00(void** a1) {
    try {
        void* r = a1[1];
        if (r) {
            r = ((void* (*)(void*))a1[1])(a1[0]);
            a1[0] = 0;
        } else {
            a1[0] = 0;
        }
        return r;
    } catch (...) {
        throw;
    }
}
