// name: bnet::OwnedPointer::~OwnedPointer_1412dccc0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1412dccc0: if a1[1] is non-null, r = a1[1](*a1); then *a1 = 0; return r (or a1[1] = 0 when null)
typedef void* (*sub_1412dccc0_fn)(void*);
extern "C" void* sub_1412dccc0(void** self /* src: GUESS (medium) */) {
    sub_1412dccc0_fn result = (sub_1412dccc0_fn)self[1];
    try {
        if (result) {
            result = (sub_1412dccc0_fn)result(*self);
            *self = 0;
        } else {
            *self = 0;
        }
    } catch (...) {
        throw;
    }
    return (void*)result;
}
