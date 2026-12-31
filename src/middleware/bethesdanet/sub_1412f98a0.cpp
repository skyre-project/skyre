// name: bnet::OwnedPointer::~OwnedPointer_1412f98a0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Calls a stored callback(obj) if present, clears the object slot, returns the callback value.
typedef void* (*sub_1412f98a0_fn)(void*);
extern "C" void* sub_1412f98a0(void** self /* src: GUESS (medium) */) noexcept {
    void* r;
    try {
        r = self[1];
        if (r) {
            r = ((sub_1412f98a0_fn)self[1])(*self);
            *self = 0;
        } else {
            *self = 0;
        }
    } catch (...) {
        throw;
    }
    return r;
}
