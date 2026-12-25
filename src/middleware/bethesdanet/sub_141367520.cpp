// name: bnet::OwnedPointer::~OwnedPointer_141367520  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Calls the function pointer at a[1] with a[0] if non-null, then clears a[0].
extern "C" void sub_141367520(void** a1) {
    try {
        if (a1[1]) {
            ((void (*)(void*))a1[1])(a1[0]);
            a1[0] = 0;
        } else {
            a1[0] = 0;
        }
    } catch (...) {
        throw;
    }
}
