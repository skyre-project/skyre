// name: bnet::OwnedPointer::~OwnedPointer_1413a8840  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1413a8840: if fn (a[1]) non-null, r = fn(a[0]); a[0] = 0; return r (or fn when null)
extern "C" void* sub_1413a8840(void** ownedSlot /* src: GUESS (medium) */) {
    try {
        void* (*fn)(void*) = (void* (*)(void*))ownedSlot[1];
        if (fn) {
            void* r = fn(ownedSlot[0]);
            ownedSlot[0] = 0;
            return r;
        } else {
            ownedSlot[0] = 0;
            return (void*)fn;
        }
    } catch (...) {
        throw;
    }
}
