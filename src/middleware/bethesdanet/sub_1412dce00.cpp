// name: bnet::OwnedPointer::~OwnedPointer_1412dce00  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1412dce00: if fn=self[1] is set, r=fn(self[0]); clear self[0]; return r (or fn if null).
extern "C" void* sub_1412dce00(void** self /* src: GUESS (medium) */) {
    void* (*fn)(void*) = (void* (*)(void*))self[1];
    try {
        if (fn) {
            void* r = fn(self[0]);
            self[0] = 0;
            return r;
        }
        self[0] = 0;
        return (void*)fn;
    } catch (...) {
        throw;
    }
}
