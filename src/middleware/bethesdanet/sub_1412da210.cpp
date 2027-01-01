// name: bnet::OwnedPointer::Destroy_1412da210  // src: GUESS (confidence: high) (when the pointer is there, calls the stored deleter with the object and clears it)
// Null-checked indirect call of p[1](p[0]) then clears p[0].
extern "C" void sub_1412da210(void** p) throw(...) {
    if (p) {
        void (*f)(void*) = (void (*)(void*))p[1];
        if (f)
            f(p[0]);
        p[0] = 0;
    }
}
