// name: bnet::OwnedPointer::~OwnedPointer_1413af2c0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1413af2c0: if fn at +8 is non-null, call fn(obj at +0); then clear obj; return fn result (or 0).
struct Sub1413af2c0Obj {
    void* obj;
    void* (*fn)(void*);
};
extern "C" void* sub_1413af2c0(Sub1413af2c0Obj* ownedSlot /* src: GUESS (medium) */) {
    try {
        void* result = (void*)ownedSlot->fn;
        if (result) {
            result = ((void* (*)(void*))result)(ownedSlot->obj);
            ownedSlot->obj = 0;
        } else {
            ownedSlot->obj = 0;
        }
        return result;
    } catch (...) {
        throw;
    }
}
