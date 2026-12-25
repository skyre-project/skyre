// name: bnet::OwnedPointer::Destroy_1414270e0  // src: GUESS (confidence: high) (when the pointer is there, calls the stored deleter with the object and clears it)
// sub_1414270e0: if (p) { if (p[1]) p[1](p[0]); p[0] = 0; }
extern "C" void sub_1414270e0(void** p) {
    if (p) {
        try {
            void (*fn)(void*) = (void (*)(void*))p[1];
            if (fn)
                fn(p[0]);
            p[0] = nullptr;
        } catch (...) {
            throw;
        }
    }
}
