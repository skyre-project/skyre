// name: bnet::OwnedPointer::~OwnedPointer_1412dc940  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Calls p[1](p[0]) if p[1] is non-null, then clears p[0].
typedef void (*sub_1412dc940_fn)(void*);
extern "C" void sub_1412dc940(void** p) {
    sub_1412dc940_fn f = (sub_1412dc940_fn)p[1];
    if (f) {
        try {
            f(p[0]);
        } catch (...) {
            throw;
        }
        p[0] = 0;
    } else {
        p[0] = 0;
    }
}
