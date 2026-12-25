// name: bnet::OwnedPointer::~OwnedPointer_141320140  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_141320140: if (a1[1]) r = a1[1](a1[0]); a1[0] = 0; return r;
extern "C" void* sub_141320140(void** a1) {
    try {
        if (a1[1]) {
            void* r = ((void* (*)(void*))a1[1])(a1[0]);
            a1[0] = 0;
            return r;
        }
        a1[0] = 0;
        return 0;
    } catch (...) {
        throw;
    }
}
