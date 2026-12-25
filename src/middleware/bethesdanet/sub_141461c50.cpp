// name: bnet::OwnedPointer::~OwnedPointer_141461c50  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_141461c50: if fn at self[1] is set, call fn(self[0]); then clear self[0]; return result.
extern "C" void* sub_141461c50(void** self) {
    try {
        void* (*fn)(void*) = (void* (*)(void*))self[1];
        void* result;
        if (fn) {
            result = fn(self[0]);
            self[0] = 0;
        } else {
            self[0] = 0;
            result = fn;
        }
        return result;
    } catch (...) {
        throw;
    }
}
