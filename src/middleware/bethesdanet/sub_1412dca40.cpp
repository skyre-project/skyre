// name: bnet::OwnedPointer::~OwnedPointer_1412dca40  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Calls a stored callback on its context pointer if set, then nulls the context slot.
typedef void (*sub_1412dca40_fn)(void*);

extern "C" void sub_1412dca40(void** a1) {
    sub_1412dca40_fn f = (sub_1412dca40_fn)a1[1];
    if (f) {
        try {
            f(a1[0]);
        } catch (...) { throw; }
        a1[0] = 0;
    } else {
        a1[0] = 0;
    }
}
