// name: bnet::OwnedPointer::~OwnedPointer_141390e40  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_141390e40: if a1[1] is non-null, call it with a1[0], then clear a1[0]; returns the result.
typedef void* (*sub_141390e40_fn)(void*);
struct sub_141390e40_slot {
    void* ctx;
    sub_141390e40_fn fn;
};
extern "C" void* sub_141390e40(sub_141390e40_slot* ownedSlot /* src: GUESS (medium) */) {
    try {
        sub_141390e40_fn f = ownedSlot->fn;
        void* r = 0;
        if (f) {
            r = f(ownedSlot->ctx);
            ownedSlot->ctx = 0;
        } else {
            ownedSlot->ctx = 0;
        }
        return r;
    } catch (...) {
        throw;
    }
}
