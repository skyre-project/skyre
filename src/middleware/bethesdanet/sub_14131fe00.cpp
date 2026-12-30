// name: bnet::OwnedPointer::~OwnedPointer_14131fe00  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Calls the callback at self[1] with context self[0] if set, then clears self[0]; returns the call result.
extern "C" void* sub_14131fe00(void** self /* src: GUESS (high) */) {
    void* (*fn)(void*) = (void* (*)(void*))self[1];
    void* result = (void*)fn;
    try {
        if (fn) {
            result = fn(self[0]);
        }
        self[0] = 0;
    } catch (...) {
        throw;
    }
    return result;
}
