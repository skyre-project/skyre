// name: bnet::OwnedPointer::~OwnedPointer_1413b9610  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1413b9610: if fn (+8) is set, call fn(obj (+0)); then zero obj (+0).
struct Slot {
    void* obj;
    void (*fn)(void*);
};

extern "C" void sub_1413b9610(Slot* ownedSlot /* src: GUESS (medium) */) {
    try {
        if (ownedSlot->fn) {
            ownedSlot->fn(ownedSlot->obj);
            ownedSlot->obj = 0;
        } else {
            ownedSlot->obj = 0;
        }
    } catch (...) {
        throw;
    }
}
