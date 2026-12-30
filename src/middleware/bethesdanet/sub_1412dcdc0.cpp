// name: bnet::OwnedPointer::~OwnedPointer_1412dcdc0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Calls a stored deleter on a {obj, fn} pair, nulls obj, returns the deleter's result.
typedef void* (*sub_1412dcdc0_fn)(void*);
extern "C" void* sub_1412dcdc0(void** self /* src: GUESS (medium) */) {
    sub_1412dcdc0_fn f = (sub_1412dcdc0_fn)self[1];
    void* r;
    try {
        if (f) {
            r = f(self[0]);
            self[0] = 0;
        } else {
            self[0] = 0;
            r = 0;
        }
    } catch (...) {
        throw;
    }
    return r;
}
