// name: bnet::OwnedPointer::~OwnedPointer_141320340  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_141320340: if fn=a[1] { r = fn(a[0]); } a[0]=0; return r (0 if no fn)
extern "C" void* sub_141320340(void** a1) {
    try {
        void* (*fn)(void*) = (void* (*)(void*))a1[1];
        if (fn) {
            void* r = fn(*a1);
            *a1 = 0;
            return r;
        }
        *a1 = 0;
        return 0;
    } catch (...) {
        throw;
    }
}
