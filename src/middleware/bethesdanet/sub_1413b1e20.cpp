// name: bnet::OwnedPointer::~OwnedPointer_1413b1e20  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Calls a stored callback on its object (if any), then clears the object slot.
extern "C" void* sub_1413b1e20(void** a1) {
    typedef void* (*Fn)(void*);
    Fn f = (Fn)a1[1];
    void* r = 0;
    try {
        if (f) {
            r = f(*a1);
            *a1 = 0;
        } else {
            *a1 = 0;
        }
    } catch (...) {
        throw;
    }
    return r;
}
