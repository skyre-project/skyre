// name: bnet::OwnedPointer::~OwnedPointer_141373400  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_141373400: if (a1[1]) r = a1[1](a1[0]); a1[0] = 0; return r;
extern "C" void* sub_141373400(void** a1) {
    void* r = a1[1];
    try {
        if (r) {
            r = reinterpret_cast<void* (*)(void*)>(r)(a1[0]);
        }
        a1[0] = 0;
    } catch (...) {
        throw;
    }
    return r;
}
