// name: bnet::Optional::Reset_AtD8  // src: GUESS (confidence: medium) (if (a1->byte_d8) a1->byte_d8 = 0; (EH-framed leaf))
// sub_141336770: if (a1->byte_d8) a1->byte_d8 = 0; (EH-framed leaf)
extern "C" void sub_141336770(char* a1) {
    try {
        if (a1[0xd8])
            a1[0xd8] = 0;
    } catch (...) {
        throw;
    }
}
