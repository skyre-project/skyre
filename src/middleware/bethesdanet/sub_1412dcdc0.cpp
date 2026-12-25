// name: bnet::OwnedPointer::~OwnedPointer_1412dcdc0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Calls a stored deleter on a {obj, fn} pair, nulls obj, returns the deleter's result.
typedef void* (*sub_1412dcdc0_fn)(void*);
extern "C" void* sub_1412dcdc0(void** a1) {
    sub_1412dcdc0_fn f = (sub_1412dcdc0_fn)a1[1];
    void* r;
    try {
        if (f) {
            r = f(a1[0]);
            a1[0] = 0;
        } else {
            a1[0] = 0;
            r = 0;
        }
    } catch (...) {
        throw;
    }
    return r;
}
