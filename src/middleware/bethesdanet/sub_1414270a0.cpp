// name: bnet::OwnedPointer::Destroy_1414270a0  // src: GUESS (confidence: high) (when the pointer is there, calls the stored deleter with the object and clears it)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_1414270a0: if (p) { if (p->fn) p->fn(p->obj); p->obj = 0; }
extern "C" void sub_1414270a0(void** self /* src: GUESS (high) */) {
    if (self) {
        try {
            void (*deleter)(void*) = (void (*)(void*))self[1];
            if (deleter)
                deleter(*self);
            *self = 0;
        } catch (...) {
            throw;
        }
    }
}
