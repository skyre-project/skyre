// name: bnet::OwnedPointer::~OwnedPointer_1412f98a0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Calls a stored callback(obj) if present, clears the object slot, returns the callback value.
typedef void* (*sub_1412f98a0_fn)(void*);
extern "C" void* sub_1412f98a0(void** a1) {
    void* r;
    try {
        r = a1[1];
        if (r) {
            r = ((sub_1412f98a0_fn)a1[1])(*a1);
            *a1 = 0;
        } else {
            *a1 = 0;
        }
    } catch (...) {
        throw;
    }
    return r;
}
