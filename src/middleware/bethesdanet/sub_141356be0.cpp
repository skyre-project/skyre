// name: bnet::OwnedPointer::~OwnedPointer_141356be0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_141356be0: if (a[1]) a[0]-call-through a[1] (obj=a[0]); then a[0]=0; returns the call result.
typedef void* (*sub_141356be0_fn)(void*);
extern "C" void* sub_141356be0(void** ownedSlot /* src: GUESS (medium) */) {
    try {
        sub_141356be0_fn fn = (sub_141356be0_fn)ownedSlot[1];
        void* result = (void*)fn;
        if (fn) {
            result = fn(ownedSlot[0]);
            ownedSlot[0] = 0;
        } else {
            ownedSlot[0] = 0;
        }
        return result;
    } catch (...) {
        throw;
    }
}
