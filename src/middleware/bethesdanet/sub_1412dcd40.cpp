// name: bnet::OwnedPointer::~OwnedPointer_1412dcd40  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1412dcd40: if (a[1]) a[1](a[0]); a[0] = 0;
extern "C" void sub_1412dcd40(void** self /* src: GUESS (medium) */) {
    try {
        void (*fn)(void*) = (void (*)(void*))self[1];
        if (fn) {
            fn(self[0]);
            self[0] = 0;
        } else {
            self[0] = 0;
        }
    } catch (...) {
        throw;
    }
}
