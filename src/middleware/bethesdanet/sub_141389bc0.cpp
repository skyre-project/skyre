// name: bnet::OwnedPointer::~OwnedPointer_141389bc0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_141389bc0: if manager (ownedSlot[1]) non-null, r = manager(ownedSlot[0]); ownedSlot[0] = 0; return r (or manager ptr, which is 0 here)
extern "C" void* sub_141389bc0(void** ownedSlot /* src: GUESS (medium) */) noexcept {
    void* (*result)(void*) = (void* (*)(void*))ownedSlot[1];
    if (result) {
        result = (void* (*)(void*))result(ownedSlot[0]);
        ownedSlot[0] = 0;
    } else {
        ownedSlot[0] = 0;
    }
    return (void*)result;
}
