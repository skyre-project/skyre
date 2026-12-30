// name: bnet::OwnedPointer::~OwnedPointer_1412dca40  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Calls a stored callback on its context pointer if set, then nulls the context slot.
typedef void (*sub_1412dca40_fn)(void*);

extern "C" void sub_1412dca40(void** self /* src: GUESS (medium) */) {
    sub_1412dca40_fn f = (sub_1412dca40_fn)self[1];
    if (f) {
        try {
            f(self[0]);
        } catch (...) { throw; }
        self[0] = 0;
    } else {
        self[0] = 0;
    }
}
