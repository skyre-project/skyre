// name: bnet::OwnedPointer::~OwnedPointer_141320340  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_141320340: if fn=a[1] { r = fn(a[0]); } a[0]=0; return r (0 if no fn)
extern "C" void* sub_141320340(void** self /* src: GUESS (high) */) {
    try {
        void* (*fn)(void*) = (void* (*)(void*))self[1];
        if (fn) {
            void* r = fn(*self);
            *self = 0;
            return r;
        }
        *self = 0;
        return 0;
    } catch (...) {
        throw;
    }
}
