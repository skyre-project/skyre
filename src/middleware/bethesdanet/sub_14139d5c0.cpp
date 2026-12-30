// name: bnet::OwnedPointer::~OwnedPointer_14139d5c0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_14139d5c0: if (a1[1]) r = a1[1](*a1); *a1 = 0; return r
typedef void* (*sub_14139d5c0_fn)(void*);
extern "C" void* sub_14139d5c0(void** ownedSlot /* src: GUESS (medium) */) {
    sub_14139d5c0_fn result = (sub_14139d5c0_fn)ownedSlot[1];
    void* r;
    try {
        if (result) {
            r = result(*ownedSlot);
            *ownedSlot = 0;
        } else {
            *ownedSlot = 0;
            r = (void*)result;
        }
    } catch (...) {
        throw;
    }
    return r;
}
