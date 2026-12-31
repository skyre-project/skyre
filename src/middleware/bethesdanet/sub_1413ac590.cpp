// name: bnet::OwnedPointer::~OwnedPointer_1413ac590  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1413ac590: if (a1[1]) r = a1[1](a1[0]); a1[0] = 0; return r;
typedef long long (*HolderFn)(void*);

extern "C" long long sub_1413ac590(void** ownedSlot /* src: GUESS (medium) */) noexcept {
    long long r;
    try {
        HolderFn f = (HolderFn)ownedSlot[1];
        r = (long long)f;
        if (f) {
            r = f(ownedSlot[0]);
            ownedSlot[0] = 0;
        } else {
            ownedSlot[0] = 0;
        }
    } catch (...) {
        throw;
    }
    return r;
}
