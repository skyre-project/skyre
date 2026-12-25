// name: bnet::OwnedPointer::~OwnedPointer_14131fe00  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Calls the callback at a1[1] with context a1[0] if set, then clears a1[0]; returns the call result.
extern "C" void* sub_14131fe00(void** a1) {
    void* (*fn)(void*) = (void* (*)(void*))a1[1];
    void* result = (void*)fn;
    try {
        if (fn) {
            result = fn(a1[0]);
        }
        a1[0] = 0;
    } catch (...) {
        throw;
    }
    return result;
}
