// name: bnet::OwnedPointer::~OwnedPointer_1413912f0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Releases a {obj, fn} slot: if fn set, returns fn(obj) and nulls obj; else nulls obj.
typedef void* (*sub_1413912f0_fn)(void*);

extern "C" void* sub_1413912f0(void** ownedSlot /* src: GUESS (medium) */) {
    try {
        sub_1413912f0_fn f = (sub_1413912f0_fn)ownedSlot[1];
        if (f) {
            void* r = f(ownedSlot[0]);
            ownedSlot[0] = 0;
            return r;
        }
        ownedSlot[0] = 0;
        return (void*)f;
    } catch (...) {
        throw;
    }
}
