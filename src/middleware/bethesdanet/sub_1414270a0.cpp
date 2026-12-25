// name: bnet::OwnedPointer::Destroy_1414270a0  // src: GUESS (confidence: high) (when the pointer is there, calls the stored deleter with the object and clears it)
// sub_1414270a0: if (p) { if (p->fn) p->fn(p->obj); p->obj = 0; }
extern "C" void sub_1414270a0(void** a1) {
    if (a1) {
        try {
            void (*v2)(void*) = (void (*)(void*))a1[1];
            if (v2)
                v2(*a1);
            *a1 = 0;
        } catch (...) {
            throw;
        }
    }
}
