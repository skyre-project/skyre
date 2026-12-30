// name: bnet::OwnedPointer::~OwnedPointer_141390e00  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Invokes optional callback a1[1] on a1[0], clears a1[0], returns callback result.
typedef void* (*Fn)(void*);
extern "C" Fn sub_141390e00(void** ownedSlot /* src: GUESS (medium) */) {
    Fn result;
    try {
        result = (Fn)ownedSlot[1];
        if (result) {
            result = (Fn)result(ownedSlot[0]);
            ownedSlot[0] = 0;
        } else {
            ownedSlot[0] = 0;
        }
    } catch (...) {
        throw;
    }
    return result;
}
