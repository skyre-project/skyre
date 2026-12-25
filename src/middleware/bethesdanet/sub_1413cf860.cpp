// name: bnet::OwnedPointer::~OwnedPointer_1413cf860  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
extern "C" void* sub_1413cf860(void** a) {
    void* (*fn)(void*) = (void* (*)(void*))a[1];
    try {
        if (fn) {
            void* r = fn(a[0]);
            a[0] = 0;
            return r;
        }
        a[0] = 0;
        return (void*)fn;
    } catch (...) {
        throw;
    }
}
