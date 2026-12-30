// name: bnet::OwnedPointer::~OwnedPointer_141461b90  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Reset a std::function-like holder: invoke stored callback on object (if any), then null the object slot.
typedef void* (*sub_141461b90_fn)(void*);

extern "C" void* sub_141461b90(void** self /* src: GUESS (high) */) {
    try {
        sub_141461b90_fn f = (sub_141461b90_fn)self[1];
        if (f) {
            void* r = f(self[0]);
            self[0] = 0;
            return r;
        }
        self[0] = 0;
        return (void*)f;
    } catch (...) {
        throw;
    }
}
