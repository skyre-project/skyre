// name: bnet::OwnedPointer::~OwnedPointer_14134df90  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Calls a[1](a[0]) if set, clears a[0], returns the call result.
typedef void* (*sub_14134df90_fn)(void*);
extern "C" void* sub_14134df90(void** ownedSlot /* src: GUESS (medium) */) {
    sub_14134df90_fn result = (sub_14134df90_fn)ownedSlot[1];
    try {
        if (result) {
            result = (sub_14134df90_fn)result(ownedSlot[0]);
            ownedSlot[0] = 0;
        } else {
            ownedSlot[0] = 0;
        }
    } catch (...) {
        throw;
    }
    return (void*)result;
}
