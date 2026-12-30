// name: bnet::OwnedPointer::~OwnedPointer_1412dd880  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Calls fn(*a1) if a1[1] is non-null, zeroes *a1, and returns the call result (or null).
typedef void* (*sub_1412dd880_fn)(void*);

extern "C" void* sub_1412dd880(void** self /* src: GUESS (medium) */) {
    try {
        sub_1412dd880_fn f = (sub_1412dd880_fn)self[1];
        if (f) {
            void* r = f(*self);
            *self = 0;
            return r;
        }
        *self = 0;
        return (void*)f;
    } catch (...) {
        throw;
    }
}
