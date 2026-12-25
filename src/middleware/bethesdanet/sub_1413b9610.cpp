// name: bnet::OwnedPointer::~OwnedPointer_1413b9610  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1413b9610: if fn (+8) is set, call fn(obj (+0)); then zero obj (+0).
struct Slot {
    void* obj;
    void (*fn)(void*);
};

extern "C" void sub_1413b9610(Slot* a1) {
    try {
        if (a1->fn) {
            a1->fn(a1->obj);
            a1->obj = 0;
        } else {
            a1->obj = 0;
        }
    } catch (...) {
        throw;
    }
}
