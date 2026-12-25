// name: bnet::OwnedPointer::~OwnedPointer_14131fc00  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_14131fc00: if (a1[1]) r = a1[1](*a1); *a1 = 0; return r;
extern "C" void* sub_14131fc00(void** a1) {
    void* r;
    try {
        void* f = a1[1];
        if (f) {
            r = ((void* (*)(void*))f)(*a1);
            *a1 = 0;
        } else {
            *a1 = 0;
            r = f;
        }
    } catch (...) {
        throw;
    }
    return r;
}
