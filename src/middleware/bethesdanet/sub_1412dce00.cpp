// name: bnet::OwnedPointer::~OwnedPointer_1412dce00  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1412dce00: if fn=a1[1] is set, r=fn(a1[0]); clear a1[0]; return r (or fn if null).
extern "C" void* sub_1412dce00(void** a1) {
    void* (*fn)(void*) = (void* (*)(void*))a1[1];
    try {
        if (fn) {
            void* r = fn(a1[0]);
            a1[0] = 0;
            return r;
        }
        a1[0] = 0;
        return (void*)fn;
    } catch (...) {
        throw;
    }
}
