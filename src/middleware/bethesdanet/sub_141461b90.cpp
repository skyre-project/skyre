// name: bnet::OwnedPointer::~OwnedPointer_141461b90  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Reset a std::function-like holder: invoke stored callback on object (if any), then null the object slot.
typedef void* (*sub_141461b90_fn)(void*);

extern "C" void* sub_141461b90(void** a1) {
    try {
        sub_141461b90_fn f = (sub_141461b90_fn)a1[1];
        if (f) {
            void* r = f(a1[0]);
            a1[0] = 0;
            return r;
        }
        a1[0] = 0;
        return (void*)f;
    } catch (...) {
        throw;
    }
}
