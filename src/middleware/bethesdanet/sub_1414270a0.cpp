// name: bnet::OwnedPointer::Destroy_1414270a0  // src: GUESS (confidence: high) (when the pointer is there, calls the stored deleter with the object and clears it)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_1414270a0: if (p) { if (p->fn) p->fn(p->obj); p->obj = 0; }
#include "bnet_owned_pointer.h"

extern "C" void sub_1414270a0(bnet::OwnedPointer* self) throw(...) {
    if (self)
        self->~OwnedPointer();
}
