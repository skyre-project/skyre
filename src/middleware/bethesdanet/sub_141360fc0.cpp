// name: bnet::OwnedPointer::~OwnedPointer_141360fc0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_141360fc0: if a1[1] is non-null, call it with a1[0], then zero a1[0]; return the result.
typedef void* (*FnT)(void*);

extern "C" void* sub_141360fc0(void** ownedSlot /* src: GUESS (medium) */) {
    try {
        void* result = ownedSlot[1];
        if (result) {
            result = ((FnT)result)(ownedSlot[0]);
            ownedSlot[0] = 0;
        } else {
            ownedSlot[0] = 0;
        }
        return result;
    } catch (...) {
        throw;
    }
}
