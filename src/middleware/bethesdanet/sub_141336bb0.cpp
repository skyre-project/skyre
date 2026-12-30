// name: bnet::OptionalFlags_ResetSix  // src: GUESS (confidence: medium) (Conditionally clears six flag bytes in an object (offsets 0x150,0x38,0x28,0x18,0xC,0x4))
// Conditionally clears six flag bytes in an object (offsets 0x150,0x38,0x28,0x18,0xC,0x4).
extern "C" void sub_141336bb0(char* self /* src: GUESS (high) */) {
    try {
        if (self[0x150]) self[0x150] = 0;
        if (self[0x38]) self[0x38] = 0;
        if (self[0x28]) self[0x28] = 0;
        if (self[0x18]) self[0x18] = 0;
        if (self[0xC]) self[0xC] = 0;
        if (self[0x4]) self[0x4] = 0;
    } catch (...) {
        throw;
    }
}
