// name: bnet::OwnedPointer::~OwnedPointer_1412dc9c0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1412dc9c0: if (a[1]) a[1](a[0]); a[0] = 0;  (callback-slot reset)
extern "C" void sub_1412dc9c0(void** a) {
    try {
        void (*f)(void*) = (void (*)(void*))a[1];
        if (f) {
            f(a[0]);
            a[0] = 0;
        } else {
            a[0] = 0;
        }
    } catch (...) {
        throw;
    }
}
