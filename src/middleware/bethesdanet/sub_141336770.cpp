// name: bnet::Optional::Reset_AtD8  // src: GUESS (confidence: medium) (if (a1->byte_d8) a1->byte_d8 = 0; (EH-framed leaf))
// sub_141336770: if (self->byte_d8) self->byte_d8 = 0; (EH-framed leaf)
extern "C" void sub_141336770(char* self /* src: GUESS (high) */) {
    try {
        if (self[0xd8])
            self[0xd8] = 0;
    } catch (...) {
        throw;
    }
}
