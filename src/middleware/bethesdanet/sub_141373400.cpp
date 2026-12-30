// name: bnet::OwnedPointer::~OwnedPointer_141373400  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_141373400: if (ownedSlot[1]) r = ownedSlot[1](ownedSlot[0]); ownedSlot[0] = 0; return r;
extern "C" void* sub_141373400(void** ownedSlot /* src: GUESS (medium) */) {
    void* r = ownedSlot[1];
    try {
        if (r) {
            r = reinterpret_cast<void* (*)(void*)>(r)(ownedSlot[0]);
        }
        ownedSlot[0] = 0;
    } catch (...) {
        throw;
    }
    return r;
}
