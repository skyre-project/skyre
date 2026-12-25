// name: bnet::OwnedPointer::~OwnedPointer_141409bf0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Reset a callable slot: call manager at +8 with payload at +0 if set, then null the payload; returns manager result.
extern "C" void* sub_141409bf0(void** a1) {
    void* r = a1[1];
    if (r) {
        try {
            r = ((void* (*)(void*))r)(a1[0]);
        } catch (...) {
            throw;
        }
        a1[0] = 0;
    } else {
        a1[0] = 0;
    }
    return r;
}
